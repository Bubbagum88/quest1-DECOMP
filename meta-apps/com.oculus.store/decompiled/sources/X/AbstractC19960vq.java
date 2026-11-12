package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.0vq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19960vq extends AbstractC19910vl {
    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
    /* JADX WARN: Removed duplicated region for block: B:18:0x004d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.content.Intent A00(android.content.Context r12, android.content.Intent r13, java.util.List r14) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            Method dump skipped, instructions count: 234
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC19960vq.A00(android.content.Context, android.content.Intent, java.util.List):android.content.Intent");
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4Y(Context context, Intent intent, String str) {
        Intent intentA00;
        if (AbstractC19910vl.A08(context, intent)) {
            synchronized (this.A00) {
            }
            return null;
        }
        ArrayList arrayListA05 = AbstractC19910vl.A05(context, intent, this, 268501056);
        return (arrayListA05.isEmpty() || (intentA00 = A00(context, intent, arrayListA05)) == null) ? A00(context, intent, AbstractC19910vl.A05(context, intent, this, 0)) : intentA00;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;)Ljava/util/List<Landroid/content/Intent;>; */
    @Override // X.InterfaceC20110w7
    public final List A4Z(Context context, Intent intent, String str) {
        throw AnonymousClass000.A0p();
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4a(BroadcastReceiver broadcastReceiver, Context context, Intent intent) {
        throw AnonymousClass000.A0p();
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4b(Context context, Intent intent, String str) {
        if (AbstractC19910vl.A08(context, intent)) {
            synchronized (this.A00) {
            }
            return null;
        }
        ArrayList arrayListA06 = AbstractC19910vl.A06(context, intent, this, 268501056);
        boolean zIsEmpty = arrayListA06.isEmpty();
        List listA0A = arrayListA06;
        if (zIsEmpty) {
            listA0A = A0A(context, intent);
        }
        return A00(context, intent, listA0A);
    }
}
