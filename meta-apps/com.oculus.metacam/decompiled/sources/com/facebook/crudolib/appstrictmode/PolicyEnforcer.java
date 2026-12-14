package com.facebook.crudolib.appstrictmode;

import com.facebook.crudolib.appstrictmode.AppStrictMode;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PolicyEnforcer {
    public static AppStrictMode.AppPolicy sAppPolicy = AppStrictMode.AppPolicy.LAX;
}
