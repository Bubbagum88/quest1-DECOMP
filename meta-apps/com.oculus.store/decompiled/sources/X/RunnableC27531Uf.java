package X;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import java.util.UUID;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1Uf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final /* synthetic */ class RunnableC27531Uf implements Runnable {
    public static final String __redex_internal_original_name = "AppManagerClient$$ExternalSyntheticLambda72";
    public final /* synthetic */ Context A00;
    public final /* synthetic */ C1Ug A01;

    public /* synthetic */ RunnableC27531Uf(Context context, C1Ug c1Ug) {
        this.A01 = c1Ug;
        this.A00 = context;
    }

    @Override // java.lang.Runnable
    public final void run() {
        final C1Ug c1Ug = this.A01;
        final Context context = this.A00;
        ConcurrentHashMap concurrentHashMap = C1Uh.A02;
        int iHashCode = c1Ug.hashCode();
        C27571Ut c27571UtA02 = C1Uh.A02();
        c27571UtA02.A00(AbstractC10410d4.A0K("connect(", ")", iHashCode));
        C1Uh.A08(c27571UtA02);
        AnonymousClass001.A1C(c1Ug, C1Uh.A05, c1Ug.hashCode());
        if (C1Uh.A06.get()) {
            c1Ug.AH1();
            return;
        }
        if (C1Uh.A0A == null) {
            C1Uh.A0A = new Runnable() { // from class: X.1UN
                public static final String __redex_internal_original_name = "AppManagerClient$connect$1$1";

                @Override // java.lang.Runnable
                public final void run() {
                    Handler handler = C1Uh.A00;
                    handler.removeCallbacks(this);
                    try {
                        if (C1Uh.A0A(context, C1Uh.A01)) {
                            return;
                        }
                        handler.postDelayed(this, 3000L);
                    } catch (Exception e) {
                        Log.e("AppManagerClient", AbstractC10410d4.A0G("Failed to bindToOCMS: ", e.getMessage()), e);
                        C1Uh.A07(C1Uh.A01, UUID.randomUUID().toString(), e);
                    }
                }
            };
        }
        Runnable runnable = C1Uh.A0A;
        if (runnable != null) {
            C1Uh.A00.post(runnable);
        }
    }
}
