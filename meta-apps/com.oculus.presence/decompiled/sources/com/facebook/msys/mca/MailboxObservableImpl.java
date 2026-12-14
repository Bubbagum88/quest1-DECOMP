package com.facebook.msys.mca;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0QH;
import X.C0QT;
import com.facebook.msys.mca.MailboxObservableImpl;
import com.facebook.msys.mca.SlimMailbox;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.Executor;

/* loaded from: classes.dex */
public abstract class MailboxObservableImpl implements MailboxObservable {
    public final LinkedHashMap mCallbacks = AnonymousClass003.A0Y();
    public final C0QT mMailboxProvider;
    public Object mResult;
    public boolean mSetResult;

    private synchronized void runCallbacks() {
        Iterator A0z = AnonymousClass002.A0z(this.mCallbacks);
        while (A0z.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A0z);
            C0QH c0qh = (C0QH) A17.getKey();
            if (c0qh == null) {
                throw null;
            }
            runCallback(c0qh, (Executor) A17.getValue());
        }
        onRanCallbacks();
    }

    public final synchronized MailboxObservable addResultCallbackInternal(C0QH c0qh, Executor executor) {
        if (!isDisabled()) {
            boolean containsKey = this.mCallbacks.containsKey(c0qh);
            this.mCallbacks.put(c0qh, executor);
            if (!containsKey && this.mSetResult) {
                runCallback(c0qh, executor);
                onRanCallbacks();
            }
        }
        return this;
    }

    public void beforeSetResult() {
    }

    public abstract boolean isDisabled();

    public void onRanCallbacks() {
    }

    public void onSetResult() {
    }

    public final synchronized MailboxObservable removeAllResultCallbacks() {
        this.mCallbacks.clear();
        return this;
    }

    public final synchronized MailboxObservable removeResultCallback(C0QH c0qh) {
        this.mCallbacks.remove(c0qh);
        return this;
    }

    public void resultCallbackAdded(C0QH c0qh, Executor executor) {
    }

    public synchronized void runCallback(final C0QH c0qh, Executor executor) {
        final Object obj = this.mResult;
        final Runnable runnable = new Runnable(c0qh, this, obj) { // from class: X.0QS
            public static final String __redex_internal_original_name = "MailboxObservableImpl$CallbackWrapper";
            public final C0QH A00;
            public final Object A01;
            public final /* synthetic */ MailboxObservableImpl A02;

            {
                this.A02 = this;
                this.A00 = c0qh;
                this.A01 = obj;
            }

            @Override // java.lang.Runnable
            public final void run() {
                if (this.A02.isDisabled()) {
                    return;
                }
                this.A00.onCompletion(this.A01);
            }
        };
        if (executor != null) {
            executor.execute(runnable);
        } else {
            this.mMailboxProvider.A5f(new C0QH() { // from class: X.0g4
                @Override // X.C0QH
                public final /* bridge */ /* synthetic */ void onCompletion(Object obj2) {
                    ((SlimMailbox) obj2).mCallbackExecutor.execute(runnable);
                }
            });
        }
    }

    public final MailboxObservable self() {
        return this;
    }

    public synchronized MailboxObservable setResult(Object obj) {
        beforeSetResult();
        this.mResult = obj;
        this.mSetResult = true;
        onSetResult();
        runCallbacks();
        return this;
    }

    public MailboxObservable addResultCallback(C0QH c0qh, Executor executor) {
        if (c0qh == null || executor == null) {
            throw null;
        }
        addResultCallbackInternal(c0qh, executor);
        return this;
    }

    public MailboxObservableImpl(C0QT c0qt) {
        this.mMailboxProvider = c0qt;
    }

    @Override // com.facebook.msys.mca.MailboxObservable
    public MailboxObservable addResultCallback(C0QH c0qh) {
        if (c0qh != null) {
            addResultCallbackInternal(c0qh, null);
            return this;
        }
        throw null;
    }
}
