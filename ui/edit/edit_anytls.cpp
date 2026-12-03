#include "edit_anytls.h"
#include "ui_edit_anytls.h"

#include "fmt/AnyTLSBean.hpp"

EditAnyTLS::EditAnyTLS(QWidget *parent) : QWidget(parent), ui(new Ui::EditAnyTLS) {
    ui->setupUi(this);
}

EditAnyTLS::~EditAnyTLS() {
    delete ui;
}

void EditAnyTLS::onStart(std::shared_ptr<NekoGui::ProxyEntity> _ent) {
    this->ent = _ent;
    auto bean = this->ent->AnyTLSBean();

    P_LOAD_STRING(password);
    P_LOAD_STRING(idle_session_check_interval);
    P_LOAD_STRING(idle_session_timeout);
    P_LOAD_INT(min_idle_session);
}

bool EditAnyTLS::onEnd() {
    auto bean = this->ent->AnyTLSBean();

    P_SAVE_STRING(password);
    P_SAVE_STRING(idle_session_check_interval);
    P_SAVE_STRING(idle_session_timeout);
    P_SAVE_INT(min_idle_session);

    return true;
}

