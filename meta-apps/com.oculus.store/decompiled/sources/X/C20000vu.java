package X;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0vu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20000vu extends AbstractC19910vl {
    @Override // X.InterfaceC20110w7
    public final Intent A4Y(Context context, Intent intent, String str) {
        this.A01.AKb("AnyIntentScope", AbstractC10410d4.A0G("Any_UNSAFE scope used for launching activity: ", AbstractC19910vl.A03(intent)), null);
        return intent;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;)Ljava/util/List<Landroid/content/Intent;>; */
    @Override // X.InterfaceC20110w7
    public final List A4Z(Context context, Intent intent, String str) {
        this.A01.AKb("AnyIntentScope", AbstractC10410d4.A0G("Any_UNSAFE scope used for sending a broadcast: ", AbstractC19910vl.A03(intent)), null);
        return Collections.singletonList(intent);
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4a(BroadcastReceiver broadcastReceiver, Context context, Intent intent) {
        return intent;
    }

    @Override // X.InterfaceC20110w7
    public final Intent A4b(Context context, Intent intent, String str) {
        this.A01.AKb("AnyIntentScope", AbstractC10410d4.A0G("Any_UNSAFE scope used for launching service: ", AbstractC19910vl.A03(intent)), null);
        return intent;
    }

    @Override // X.InterfaceC20110w7
    public final Integer A9Q() {
        return C1VU.A0Z;
    }

    @Override // X.InterfaceC20110w7
    public final boolean A9j() {
        return false;
    }
}
