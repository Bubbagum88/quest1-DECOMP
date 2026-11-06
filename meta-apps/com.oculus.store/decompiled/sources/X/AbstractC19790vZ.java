package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;

/* renamed from: X.0vZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19790vZ {
    public static C19770vX A00(BroadcastReceiver broadcastReceiver, Context context) {
        String sentFromPackage;
        if (Build.VERSION.SDK_INT < 34 || (sentFromPackage = broadcastReceiver.getSentFromPackage()) == null) {
            return null;
        }
        try {
            return C19770vX.A00(AbstractC19980vs.A02(context, sentFromPackage, 64), AnonymousClass000.A0x(), true);
        } catch (PackageManager.NameNotFoundException e) {
            throw new C19880vi(AbstractC10410d4.A0G("Unable to get packageInfo for package ", sentFromPackage), e);
        }
    }
}
