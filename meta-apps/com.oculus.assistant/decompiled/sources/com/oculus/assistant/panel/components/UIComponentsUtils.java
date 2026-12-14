package com.oculus.assistant.panel.components;

import X.AnonymousClass004;
import X.C02940Rv;
import X.C0bF;
import android.content.Context;

/* loaded from: classes2.dex */
public final class UIComponentsUtils {
    public static final UIComponentsUtils INSTANCE = new UIComponentsUtils();

    public final boolean isUserInShell(Context context) {
        C02940Rv.A07(context, 0);
        String A03 = C0bF.A03(context);
        if (A03 != null) {
            return AnonymousClass004.A05(A03, "com.oculus.vrshell") || AnonymousClass004.A05(A03, "com.oculus.shellenv");
        }
        return false;
    }
}
