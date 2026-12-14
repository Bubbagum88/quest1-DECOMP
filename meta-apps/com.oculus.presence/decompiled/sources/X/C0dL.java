package X;

import com.google.common.base.MoreObjects$ToStringHelper$ValueHolder;
import com.google.common.base.Strings;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.Arrays;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;

/* renamed from: X.0dL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0dL {
    public static void A01(final InterfaceC001200u interfaceC001200u, final ListenableFuture listenableFuture, Executor executor) {
        if (interfaceC001200u == null) {
            throw null;
        }
        listenableFuture.addListener(new Runnable(interfaceC001200u, listenableFuture) { // from class: X.014
            public static final String __redex_internal_original_name = "Futures$CallbackListener";
            public final InterfaceC001200u A00;
            public final Future A01;

            @Override // java.lang.Runnable
            public final void run() {
                try {
                    this.A00.A4g(C0dL.A00(this.A01));
                } catch (Error | RuntimeException e) {
                    this.A00.A46(e);
                } catch (ExecutionException e2) {
                    this.A00.A46(e2.getCause());
                }
            }

            {
                this.A01 = listenableFuture;
                this.A00 = interfaceC001200u;
            }

            public final String toString() {
                String A0t = AnonymousClass001.A0t(this);
                if (A0t == null) {
                    throw null;
                }
                InterfaceC001200u interfaceC001200u2 = this.A00;
                MoreObjects$ToStringHelper$ValueHolder moreObjects$ToStringHelper$ValueHolder = new MoreObjects$ToStringHelper$ValueHolder();
                moreObjects$ToStringHelper$ValueHolder.value = interfaceC001200u2;
                StringBuilder A0V = AnonymousClass003.A0V(32);
                A0V.append(A0t);
                A0V.append('{');
                Object obj = moreObjects$ToStringHelper$ValueHolder.value;
                A0V.append("");
                if (obj == null || !obj.getClass().isArray()) {
                    A0V.append(obj);
                } else {
                    String deepToString = Arrays.deepToString(new Object[]{obj});
                    A0V.append((CharSequence) deepToString, 1, deepToString.length() - 1);
                }
                return AnonymousClass000.A0l(A0V, '}');
            }
        }, executor);
    }

    public static Object A00(Future future) {
        Object obj;
        if (!future.isDone()) {
            throw AnonymousClass000.A0Z(Strings.lenientFormat("Future was expected to be done: %s", future));
        }
        boolean z = false;
        while (true) {
            try {
                obj = future.get();
                break;
            } catch (InterruptedException unused) {
                z = true;
            } catch (Throwable th) {
                if (!z) {
                    throw th;
                }
                AnonymousClass003.A0e();
                throw th;
            }
        }
        if (z) {
            AnonymousClass003.A0e();
        }
        return obj;
    }
}
