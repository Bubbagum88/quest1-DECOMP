package X;

import android.os.Handler;
import java.util.concurrent.CancellationException;
import kotlin.Unit;
import kotlin.coroutines.AbstractCoroutineContextElement;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.RangesKt___RangesKt;
import kotlin.time.DurationKt;

/* renamed from: X.18d, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18d extends C19L implements InterfaceC024119l {
    public final Handler A00;
    public final C18d A01;
    public final boolean A02;
    public final String A03;
    public volatile C18d _immediate;

    public C18d(Handler handler, String str, boolean z) {
        this.A00 = handler;
        this.A03 = str;
        this.A02 = z;
        this._immediate = z ? this : null;
        C18d c18d = this._immediate;
        if (c18d == null) {
            c18d = new C18d(this.A00, this.A03, true);
            this._immediate = c18d;
        }
        this.A01 = c18d;
    }

    public static final void A00(Runnable runnable, CoroutineContext coroutineContext, C18d c18d) {
        CancellationException cancellationException = new CancellationException(AnonymousClass000.A0k("' was closed", AnonymousClass000.A0m(c18d, "The task was rejected, the handler underlying the dispatcher '")));
        C17C A00 = C17C.A00(coroutineContext);
        if (A00 != null) {
            C18K.A0A(cancellationException, (C18K) A00);
        }
        C024419o.A01.A03(runnable, coroutineContext);
    }

    @Override // X.InterfaceC024119l
    public final void A5i(final C17G c17g, long j) {
        final Runnable runnable = new Runnable() { // from class: X.18x
            public static final String __redex_internal_original_name = "HandlerContext$scheduleResumeAfterDelay$$inlined$Runnable$1";

            @Override // java.lang.Runnable
            public final void run() {
                C17G.this.A5b(Unit.INSTANCE, this);
            }
        };
        if (this.A00.postDelayed(runnable, RangesKt___RangesKt.coerceAtMost(j, DurationKt.MAX_MILLIS))) {
            c17g.A3a(new Function1() { // from class: X.18q
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(1);
                }

                @Override // kotlin.jvm.functions.Function1
                public final /* bridge */ /* synthetic */ Object invoke(Object obj) {
                    this.A00.removeCallbacks(runnable);
                    return Unit.INSTANCE;
                }
            });
        } else {
            A00(runnable, c17g.getContext(), this);
        }
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C18d) && ((C18d) obj).A00 == this.A00;
    }

    public final int hashCode() {
        return System.identityHashCode(this.A00);
    }

    @Override // X.C18O
    public final String toString() {
        String str;
        AbstractCoroutineContextElement abstractCoroutineContextElement = C1A7.A00;
        if (this == abstractCoroutineContextElement) {
            str = "Dispatchers.Main";
        } else {
            str = null;
            try {
                if (!(abstractCoroutineContextElement instanceof C023318v)) {
                    abstractCoroutineContextElement = ((C18d) abstractCoroutineContextElement).A01;
                }
            } catch (UnsupportedOperationException unused) {
                abstractCoroutineContextElement = null;
            }
            if (this == abstractCoroutineContextElement) {
                str = "Dispatchers.Main.immediate";
            }
        }
        if (str != null) {
            return str;
        }
        String str2 = this.A03;
        if (str2 == null) {
            str2 = this.A00.toString();
        }
        return this.A02 ? Intrinsics.stringPlus(str2, ".immediate") : str2;
    }
}
