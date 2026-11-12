package com.oculus.auth.receiver;

import com.facebook.inject.RequiresBinding;

@RequiresBinding
/* loaded from: classes2.dex */
public interface BaseLoginHandler {
    void onLogin();

    void onLogout();

    void onRelogin();
}
