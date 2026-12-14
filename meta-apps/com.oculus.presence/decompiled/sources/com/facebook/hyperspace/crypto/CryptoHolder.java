package com.facebook.hyperspace.crypto;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass006;
import X.C0QH;
import X.C1L4;
import X.C1U6;
import X.C1h7;
import X.C1lt;
import android.os.SystemClock;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;
import com.facebook.hyperspace.crypto.CryptoHolder;
import com.facebook.messenger.mcp.integration.MCPPluginsRegistryIntegration;
import com.facebook.rsys.crypto.gen.CryptoContextHolder;
import com.oculus.presence.logging.ALog;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;

/* loaded from: classes2.dex */
public class CryptoHolder {
    public static final Integer MAILBOX_DELETE_TIMEOUT = 60;
    public final AdvancedCryptoTransport mAdvancedCryptoTransport;
    public final CryptoContextHolder mCryptoContextHolder;
    public final C1U6 mLazyMailbox;

    public static /* synthetic */ void lambda$logoutAndDelete$0(AtomicBoolean atomicBoolean, CountDownLatch countDownLatch, Void r3) {
        atomicBoolean.set(true);
        countDownLatch.countDown();
    }

    public AdvancedCryptoTransport getACT() {
        return this.mAdvancedCryptoTransport;
    }

    public CryptoContextHolder getCryptoContextHolder() {
        return this.mCryptoContextHolder;
    }

    public void logoutAndDelete() {
        ConcurrentLinkedQueue concurrentLinkedQueue;
        C1L4 c1l4;
        if (this.mLazyMailbox != null) {
            SystemClock.elapsedRealtime();
            try {
                this.mAdvancedCryptoTransport.logout().get();
            } catch (InterruptedException | ExecutionException e) {
                ALog.A00(CryptoHolder.class, "exception waiting for AdvancedCryptoTransport logout", e, new Object[0]);
            }
            final AtomicBoolean atomicBoolean = new AtomicBoolean(false);
            final CountDownLatch countDownLatch = new CountDownLatch(1);
            C1U6 c1u6 = this.mLazyMailbox;
            C0QH c0qh = new C0QH() { // from class: X.1L2
                @Override // X.C0QH
                public final void onCompletion(Object obj) {
                    CryptoHolder.lambda$logoutAndDelete$0(atomicBoolean, countDownLatch, null);
                }
            };
            synchronized (c1u6) {
                C1lt A00 = c1u6.A03.A00(AnonymousClass006.A05);
                int[] iArr = C1h7.A00;
                int ordinal = A00.ordinal();
                int i = iArr[ordinal];
                if (i != 1) {
                    if (i == 2) {
                        concurrentLinkedQueue = c1u6.A05;
                        c1l4 = new C1L4(c0qh);
                    } else if (i == 3) {
                        concurrentLinkedQueue = c1u6.A05;
                        c1l4 = new C1L4(c0qh);
                    } else {
                        if (i != 4) {
                            StringBuilder A0z = AnonymousClass001.A0z();
                            A0z.append("calling CLEAN_UP must not return ");
                            throw AnonymousClass000.A0Z(AnonymousClass000.A0j(A00, A0z));
                        }
                        ConcurrentLinkedQueue concurrentLinkedQueue2 = c1u6.A05;
                        if (!concurrentLinkedQueue2.isEmpty()) {
                            throw new AssertionError("The queue must be empty because the only way to get here is from the READY phase");
                        }
                        concurrentLinkedQueue2.add(new C1L4(c0qh));
                    }
                    concurrentLinkedQueue.add(c1l4);
                }
                int i2 = iArr[ordinal];
                if (i2 == 1) {
                    c0qh.onCompletion(null);
                } else {
                    if (i2 != 4) {
                        throw AnonymousClass000.A0Z(AnonymousClass000.A0m(A00, "Unsynchronized CLEAN_UP code does not exist for ").toString());
                    }
                    C1U6.A02(c1u6);
                }
            }
            try {
                Integer num = MAILBOX_DELETE_TIMEOUT;
                if (countDownLatch.await(num.intValue(), TimeUnit.SECONDS)) {
                    SystemClock.elapsedRealtime();
                    return;
                }
                StringBuilder A0z2 = AnonymousClass001.A0z();
                A0z2.append("mailbox deletion hit ");
                A0z2.append(num);
                ALog.A02(CryptoHolder.class, AnonymousClass000.A0k("s timeout", A0z2), new Object[0]);
            } catch (InterruptedException e2) {
                ALog.A00(CryptoHolder.class, "InterruptedException waiting for mailbox deletion", e2, new Object[0]);
            }
        }
    }

    public CryptoHolder(CryptoContextHolder cryptoContextHolder) {
        this.mLazyMailbox = null;
        this.mAdvancedCryptoTransport = null;
        this.mCryptoContextHolder = cryptoContextHolder;
    }

    public void onDestroy() {
        MCPPluginsRegistryIntegration.nativeDestroyMCPPluginsRegistry();
    }

    public CryptoHolder(C1U6 c1u6, AdvancedCryptoTransport advancedCryptoTransport, CryptoContextHolder cryptoContextHolder) {
        this.mLazyMailbox = c1u6;
        this.mAdvancedCryptoTransport = advancedCryptoTransport;
        this.mCryptoContextHolder = cryptoContextHolder;
    }
}
