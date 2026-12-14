package com.oculus.graphql.executor;

import androidx.annotation.RequiresApi;
import com.oculus.graphql.shared.interfaces.Token;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CQ;
import kotlin.C2Ev;

/* loaded from: classes2.dex */
public final class FutureHelpers {

    /* JADX INFO: Add missing generic type declarations: [T] */
    /* renamed from: com.oculus.graphql.executor.FutureHelpers$2, reason: invalid class name */
    public class AnonymousClass2<T> implements C05Q<C28d<T>> {
        public final /* synthetic */ Consumer val$onFailureCB;
        public final /* synthetic */ Consumer val$onSuccessCB;

        public AnonymousClass2(Consumer consumer, Consumer consumer2) {
            this.val$onSuccessCB = consumer;
            this.val$onFailureCB = consumer2;
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            this.val$onFailureCB.accept(th);
        }

        @Override // kotlin.C05Q
        public void onSuccess(C28d<T> c28d) {
            if (c28d == null || ((C28t) c28d).A00 == null) {
                onFailure(AnonymousClass001.A0O("Result is null"));
            } else {
                this.val$onSuccessCB.accept(c28d);
            }
        }
    }

    public static Token forwardableToken(final AtomicReference<Token> atomicReference, final Runnable runnable) {
        return new Token(new C2Ev<C2CQ>() { // from class: com.oculus.graphql.executor.FutureHelpers.1
            @Override // kotlin.C2Ev
            public void cancel() {
                Token token = (Token) atomicReference.get();
                if (token != null) {
                    token.cancel();
                } else {
                    runnable.run();
                }
            }

            @Override // kotlin.C2Ev
            public void enqueue(C2CQ c2cq) {
                throw AnonymousClass001.A0k();
            }
        });
    }

    @RequiresApi(api = 24)
    public static <T> C05Q<C28d<T>> sanitizedCallBack(Consumer<C28d<T>> consumer, Consumer<Throwable> consumer2) {
        return new AnonymousClass2(consumer, consumer2);
    }
}
