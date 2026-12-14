package kotlin;

import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mca.MailboxCallback;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mca.SlimMailbox;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.Executor;
import kotlin.C1LL;

@VisibleForTesting(otherwise = 3)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1RA, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1RA<T, U extends C1LL<T, U>> implements C1LL<T, U> {

    @Nullable
    public T A00;
    public boolean A01;
    public final LinkedHashMap<MailboxCallback<T>, Executor> A02 = C1Gf.A0S();
    public final C1QE A03;

    @VisibleForTesting
    private final synchronized void A00(final MailboxCallback<T> mailboxCallback, @Nullable Executor executor) {
        final T t = this.A00;
        final Runnable runnable = new Runnable(mailboxCallback, this, t) { // from class: X.1RB
            public static final String __redex_internal_original_name = "MailboxObservableImpl$CallbackWrapper";
            public final MailboxCallback<T> A00;
            public final T A01;
            public final /* synthetic */ C1RA A02;

            /* JADX WARN: Multi-variable type inference failed */
            {
                this.A02 = this;
                this.A00 = mailboxCallback;
                this.A01 = t;
            }

            /* JADX WARN: Removed duplicated region for block: B:12:? A[RETURN, SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:9:0x0015  */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    r3 = this;
                    X.1RA r2 = r3.A02
                    r1 = r2
                    boolean r0 = r2 instanceof kotlin.C1LJ
                    if (r0 == 0) goto Ld
                    X.1LJ r2 = (kotlin.C1LJ) r2
                    monitor-enter(r1)
                    boolean r0 = r2.A01     // Catch: java.lang.Throwable -> L1d
                    goto L12
                Ld:
                    X.1RK r2 = (kotlin.C1RK) r2
                    monitor-enter(r1)
                    boolean r0 = r2.A00     // Catch: java.lang.Throwable -> L1d
                L12:
                    monitor-exit(r1)
                    if (r0 != 0) goto L1c
                    com.facebook.msys.mca.MailboxCallback<T> r1 = r3.A00
                    T r0 = r3.A01
                    r1.onCompletion(r0)
                L1c:
                    return
                L1d:
                    r0 = move-exception
                    monitor-exit(r1)
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C1RB.run():void");
            }
        };
        if (executor != null) {
            executor.execute(runnable);
        } else {
            this.A03.A8H(new MailboxCallback<SlimMailbox>() { // from class: X.1R9
                @Override // com.facebook.msys.mca.MailboxCallback
                public final /* bridge */ /* synthetic */ void onCompletion(SlimMailbox slimMailbox) {
                    slimMailbox.mCallbackExecutor.execute(runnable);
                }
            });
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Lcom/facebook/msys/mca/MailboxCallback<TT;>;Ljava/util/concurrent/Executor;)TU; */
    public final synchronized void A03(MailboxCallback mailboxCallback) {
        if (!(this instanceof C1LJ ? ((C1LJ) this).A01 : ((C1RK) this).A00)) {
            LinkedHashMap<MailboxCallback<T>, Executor> linkedHashMap = this.A02;
            boolean containsKey = linkedHashMap.containsKey(mailboxCallback);
            linkedHashMap.put(mailboxCallback, null);
            if (!containsKey && this.A01) {
                A00(mailboxCallback, null);
                if (this instanceof C1RK) {
                    C1RK.A02((C1RK) this);
                }
            }
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (TT;)TU; */
    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized void A04(Object obj) {
        boolean z = this instanceof C1RK;
        if (z) {
            if (this.A01) {
                throw AnonymousClass001.A0N("Cannot set multiple results");
            }
        }
        this.A00 = obj;
        this.A01 = true;
        if (z) {
            ((C1RK) this).A05.open();
        }
        Iterator<Map.Entry<MailboxCallback<T>, Executor>> it = this.A02.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(it);
            A00((MailboxCallback) A0w.getKey(), (Executor) A0w.getValue());
        }
        if (z) {
            try {
                C1RK.A02((C1RK) this);
            } catch (Throwable th) {
            }
        }
    }

    public static void A01(C1RA c1ra, Object obj) {
        c1ra.A04(new MailboxNullable(obj));
    }

    public C1RA(C1QE c1qe) {
        this.A03 = c1qe;
    }
}
