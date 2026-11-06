package X;

import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.util.Log;

/* renamed from: X.1SS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1SS implements Runnable {
    public static final String __redex_internal_original_name = "SpatializerClientBase$setModel$1";
    public final /* synthetic */ C1SR A00;
    public final /* synthetic */ String A01;
    public final /* synthetic */ C2O2<Integer, String, C2RN> A02;

    /* JADX WARN: Incorrect types in method signature: (LX/1SR;LX/2O2<-Ljava/lang/Integer;-Ljava/lang/String;LX/2RN;>;Ljava/lang/String;)V */
    public C1SS(C1SR c1sr, String str, C2O2 c2o2) {
        this.A00 = c1sr;
        this.A02 = c2o2;
        this.A01 = str;
    }

    @Override // java.lang.Runnable
    public final void run() throws RemoteException {
        C1SR c1sr = this.A00;
        C2O2<Integer, String, C2RN> c2o2 = this.A02;
        String str = C1SR.A0G;
        c1sr.A01 = c2o2;
        Message messageObtain = Message.obtain((Handler) null, 13);
        Bundle bundleA0J = AnonymousClass000.A0J();
        String str2 = this.A01;
        if (str2 != null) {
            bundleA0J.putString("model_id", str2);
        }
        messageObtain.setData(bundleA0J);
        messageObtain.replyTo = c1sr.A06;
        try {
            Messenger messenger = c1sr.A00;
            if (messenger != null) {
                messenger.send(messageObtain);
            } else {
                c1sr.A09.add(messageObtain);
                c1sr.A04();
            }
        } catch (Exception e) {
            Log.e(C1SR.A0G, "Failed to send setModel request", e);
            C2O2<? super Integer, ? super String, C2RN> c2o22 = c1sr.A01;
            c1sr.A01 = null;
            if (c2o22 != null) {
                c2o22.ABF(2, null);
            }
        }
    }
}
