package X;

import com.google.common.base.MoreObjects$ToStringHelper$ValueHolder;
import java.util.Arrays;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;

/* renamed from: X.0Xv, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Xv implements Runnable {
    public static final String __redex_internal_original_name = "Futures$CallbackListener";
    public final C0Xw A00;
    public final Future A01;

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.A00.onSuccess(C0He.A00(this.A01));
        } catch (Error | RuntimeException e) {
            this.A00.onFailure(e);
        } catch (ExecutionException e2) {
            this.A00.onFailure(e2.getCause());
        }
    }

    public C0Xv(C0Xw c0Xw, Future future) {
        this.A01 = future;
        this.A00 = c0Xw;
    }

    public final String toString() {
        String A0J = AnonymousClass000.A0J(this);
        C0Xw c0Xw = this.A00;
        MoreObjects$ToStringHelper$ValueHolder moreObjects$ToStringHelper$ValueHolder = new MoreObjects$ToStringHelper$ValueHolder();
        moreObjects$ToStringHelper$ValueHolder.value = c0Xw;
        StringBuilder A0N = AnonymousClass001.A0N(32);
        A0N.append(A0J);
        A0N.append('{');
        Object obj = moreObjects$ToStringHelper$ValueHolder.value;
        A0N.append("");
        if (obj == null || !obj.getClass().isArray()) {
            A0N.append(obj);
        } else {
            String deepToString = Arrays.deepToString(new Object[]{obj});
            A0N.append((CharSequence) deepToString, 1, deepToString.length() - 1);
        }
        return AnonymousClass000.A0S(A0N);
    }
}
