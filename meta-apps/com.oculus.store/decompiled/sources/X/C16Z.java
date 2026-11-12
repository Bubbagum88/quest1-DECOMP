package X;

import com.google.common.base.MoreObjects$ToStringHelper;
import com.google.common.base.Strings;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;

/* renamed from: X.16Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C16Z<V> implements Runnable {
    public static final String __redex_internal_original_name = "Futures$CallbackListener";
    public final C11Z<? super V> A00;
    public final Future<V> A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/Future<TV;>;LX/11Z<-TV;>;)V */
    public C16Z(C11Z future, Future callback) {
        this.A01 = callback;
        this.A00 = future;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C11Z<? super V> c11z;
        Future<V> future = this.A01;
        if (!(future instanceof AbstractC231516b) || (th = ((AbstractC231516b) future).tryInternalFastPathGetFailure()) == null) {
            try {
                if (!future.isDone()) {
                    throw new IllegalStateException(Strings.lenientFormat("Future was expected to be done: %s", future));
                }
                this.A00.AHX(AbstractC234517o.A00(future));
                return;
            } catch (ExecutionException e) {
                c11z = this.A00;
                th = e.getCause();
            } catch (Throwable th) {
                th = th;
                c11z = this.A00;
            }
        } else {
            c11z = this.A00;
        }
        c11z.AES(th);
    }

    public final String toString() {
        String strA0g = AnonymousClass000.A0g(this);
        MoreObjects$ToStringHelper.ValueHolder valueHolder = new MoreObjects$ToStringHelper.ValueHolder();
        C11Z<? super V> c11z = this.A00;
        MoreObjects$ToStringHelper.ValueHolder valueHolder2 = new MoreObjects$ToStringHelper.ValueHolder();
        valueHolder.next = valueHolder2;
        valueHolder2.value = c11z;
        StringBuilder sbA0m = AnonymousClass000.A0m(32);
        sbA0m.append(strA0g);
        sbA0m.append('{');
        String str = "";
        do {
            Object obj = valueHolder2.value;
            sbA0m.append(str);
            String str2 = valueHolder2.name;
            if (str2 != null) {
                AnonymousClass002.A1A(str2, sbA0m);
            }
            if (obj == null || !obj.getClass().isArray()) {
                sbA0m.append(obj);
            } else {
                AnonymousClass003.A14(sbA0m, obj);
            }
            str = ", ";
            valueHolder2 = valueHolder2.next;
        } while (valueHolder2 != null);
        return AnonymousClass002.A0q(sbA0m);
    }
}
