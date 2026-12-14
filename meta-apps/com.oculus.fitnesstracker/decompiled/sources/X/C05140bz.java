package X;

import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.webkit.CookieManager;

/* renamed from: X.0bz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05140bz {
    public final Handler A00;
    public final /* synthetic */ C05040bp A01;

    public C05140bz(final C05040bp c05040bp) {
        this.A01 = c05040bp;
        this.A00 = new Handler(Looper.getMainLooper(), new Handler.Callback() { // from class: X.0ct
            @Override // android.os.Handler.Callback
            public final boolean handleMessage(Message message) {
                if (message.what != 1) {
                    return false;
                }
                final C05140bz c05140bz = C05140bz.this;
                c05140bz.A00.removeMessages(1);
                final C05040bp c05040bp2 = c05140bz.A01;
                final Runnable runnable = new Runnable() { // from class: X.0cf
                    public static final String __redex_internal_original_name = "ForwardingCookieHandler$CookieSaver$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C05040bp c05040bp3 = C05140bz.this.A01;
                        CookieManager cookieManager = c05040bp3.A00;
                        if (cookieManager == null) {
                            try {
                                cookieManager = CookieManager.getInstance();
                                c05040bp3.A00 = cookieManager;
                            } catch (IllegalArgumentException | Exception unused) {
                                return;
                            }
                        }
                        if (cookieManager != null) {
                            cookieManager.flush();
                        }
                    }
                };
                new AbstractAsyncTaskC06380f6(c05040bp2.A01) { // from class: X.0PV
                    @Override // X.AbstractAsyncTaskC06380f6
                    public final /* bridge */ /* synthetic */ void A02(Object[] objArr) {
                        runnable.run();
                    }
                }.execute(new Void[0]);
                return true;
            }
        });
    }
}
