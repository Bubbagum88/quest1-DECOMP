package com.facebook.papaya.store;

import X.C00S;
import X.C01S;
import com.facebook.redex.IDxFunctionShape7S0100000_1;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;

/* loaded from: classes2.dex */
public final class Callback {
    public final SettableFuture mFuture = new SettableFuture();

    public class Result {
        public final Object mValue;

        public Result() {
            this.mValue = null;
        }

        public Result(RecordSet recordSet) {
            this.mValue = recordSet;
        }

        public Result(String str) {
            this.mValue = str;
        }
    }

    public ListenableFuture getFuture() {
        return C00S.A00(new IDxFunctionShape7S0100000_1(this, 0), this.mFuture, C01S.INSTANCE);
    }

    public void onFailure(Throwable th) {
        this.mFuture.setException(th);
    }

    public void onFinish(Result result) {
        this.mFuture.set(result);
    }
}
