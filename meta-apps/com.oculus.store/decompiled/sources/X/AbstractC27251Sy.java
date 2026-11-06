package X;

import android.content.Context;
import android.content.Intent;

/* renamed from: X.1Sy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC27251Sy {
    public static void A00(Context context, C1T4 c1t4) {
        Intent intent = new Intent();
        AnonymousClass001.A0z(intent, "com.oculus.assistant", "com.oculus.assistant.service.AssistantService");
        intent.setAction("com.oculus.assistant.ENTRY_SERVICE");
        c1t4.A02.set(false);
        if (context.bindService(intent, c1t4, 1)) {
            return;
        }
        c1t4.A01(intent.getComponent(), "BindFailed");
    }
}
