package com.oculus.os;

import android.content.Intent;

/* loaded from: classes.dex */
public class ReturnToVrShell {
    public static Intent getConfirmQuitIntentForPackage(String str) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.putExtra("intent_data", "systemux://dialog/exit");
        intent.putExtra("intent_pkg", str);
        intent.putExtra("blackscreen", true);
        intent.addFlags(65536);
        intent.addFlags(32);
        intent.addFlags(268435456);
        return intent;
    }
}
