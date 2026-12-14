package kotlin;

import android.annotation.SuppressLint;
import android.os.Handler;
import android.os.Message;
import java.util.concurrent.TimeUnit;

/* renamed from: X.2ax, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10262ax {
    public static final C13s A00;

    static {
        final Handler A0K = C1Gc.A0K();
        A00 = new C13s(A0K) { // from class: X.4J5
            public final Handler A00;

            @Override // kotlin.C13s
            public final AbstractC04150ju A01() {
                return new AbstractC04150ju(this.A00) { // from class: X.4J4
                    public final Handler A00;
                    public volatile boolean A01;

                    @Override // kotlin.InterfaceC067413f
                    public final void dispose() {
                        this.A01 = true;
                        this.A00.removeCallbacksAndMessages(this);
                    }

                    @Override // kotlin.AbstractC04150ju
                    @SuppressLint({"NewApi"})
                    public final InterfaceC067413f A02(Runnable runnable, TimeUnit timeUnit, long j) {
                        String str;
                        if (runnable == null) {
                            str = "run == null";
                        } else {
                            if (timeUnit != null) {
                                if (!this.A01) {
                                    Runnable A06 = C12U.A06(runnable);
                                    Handler handler = this.A00;
                                    C4J3 c4j3 = new C4J3(handler, A06);
                                    Message obtain = Message.obtain(handler, c4j3);
                                    obtain.obj = this;
                                    handler.sendMessageDelayed(obtain, timeUnit.toMillis(j));
                                    if (!this.A01) {
                                        return c4j3;
                                    }
                                    handler.removeCallbacks(c4j3);
                                }
                                return C05y.INSTANCE;
                            }
                            str = "unit == null";
                        }
                        throw AnonymousClass001.A0O(str);
                    }

                    {
                        this.A00 = r1;
                    }
                };
            }

            @Override // kotlin.C13s
            @SuppressLint({"NewApi"})
            public final InterfaceC067413f A03(Runnable runnable, TimeUnit timeUnit, long j) {
                String str;
                if (runnable == null) {
                    str = "run == null";
                } else {
                    if (timeUnit != null) {
                        Runnable A06 = C12U.A06(runnable);
                        Handler handler = this.A00;
                        C4J3 c4j3 = new C4J3(handler, A06);
                        handler.sendMessageDelayed(Message.obtain(handler, c4j3), timeUnit.toMillis(j));
                        return c4j3;
                    }
                    str = "unit == null";
                }
                throw AnonymousClass001.A0O(str);
            }

            {
                this.A00 = A0K;
            }
        };
    }
}
