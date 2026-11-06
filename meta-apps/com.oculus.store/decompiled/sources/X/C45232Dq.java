package X;

import android.os.Handler;
import android.os.Looper;
import java.util.ArrayList;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.concurrent.locks.ReadWriteLock;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.2Dq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45232Dq {
    public static final Object A07 = AnonymousClass000.A0b();
    public static volatile C45232Dq A08;
    public final InterfaceC28791aL A01;
    public final InterfaceC28751aH A02;
    public final ReadWriteLock A05 = new ReentrantReadWriteLock();
    public volatile int A06 = 3;
    public final Set<C47422Pq> A04 = new C1JK();
    public final C2SV A03 = new C47842Rh();
    public final C2E1 A00 = new C2E1(this);

    public C45232Dq(InterfaceC28791aL interfaceC28791aL, InterfaceC28751aH interfaceC28751aH) {
        this.A02 = interfaceC28751aH;
        this.A01 = interfaceC28791aL;
        ReadWriteLock readWriteLock = this.A05;
        readWriteLock.writeLock().lock();
        AnonymousClass001.A1R(readWriteLock);
        if (A01() == 0) {
            this.A00.A00();
        }
    }

    public static C45232Dq A00() {
        C45232Dq c45232Dq;
        synchronized (A07) {
            c45232Dq = A08;
            if (!AnonymousClass000.A1V(c45232Dq)) {
                throw AnonymousClass000.A0Y("EmojiCompat is not initialized.\n\nYou must initialize EmojiCompat prior to referencing the EmojiCompat instance.\n\nThe most likely cause of this error is disabling the EmojiCompatInitializer\neither explicitly in AndroidManifest.xml, or by including\nandroidx.emoji2:emoji2-bundled.\n\nAutomatic initialization is typically performed by EmojiCompatInitializer. If\nyou are not expecting to initialize EmojiCompat manually in your application,\nplease check to ensure it has not been removed from your APK's manifest. You can\ndo this in Android Studio using Build > Analyze APK.\n\nIn the APK Analyzer, ensure that the startup entry for\nEmojiCompatInitializer and InitializationProvider is present in\n AndroidManifest.xml. If it is missing or contains tools:node=\"remove\", and you\nintend to use automatic configuration, verify:\n\n  1. Your application does not include emoji2-bundled\n  2. All modules do not contain an exclusion manifest rule for\n     EmojiCompatInitializer or InitializationProvider. For more information\n     about manifest exclusions see the documentation for the androidx startup\n     library.\n\nIf you intend to use emoji2-bundled, please call EmojiCompat.init. You can\nlearn more in the documentation for BundledEmojiCompatConfig.\n\nIf you intended to perform manual configuration, it is recommended that you call\nEmojiCompat.init immediately on application startup.\n\nIf you still cannot resolve this issue, please open a bug with your specific\nconfiguration to help improve error message.");
            }
        }
        return c45232Dq;
    }

    public final int A01() {
        ReadWriteLock readWriteLock = this.A05;
        readWriteLock.readLock().lock();
        try {
            return this.A06;
        } finally {
            readWriteLock.readLock().unlock();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0061 A[Catch: all -> 0x00e3, TRY_ENTER, TryCatch #0 {all -> 0x00e3, blocks: (B:27:0x0061, B:35:0x008f, B:38:0x0095, B:40:0x009f, B:44:0x00a5, B:46:0x00b1, B:47:0x00b4, B:49:0x00c1, B:51:0x00c7, B:53:0x00cf, B:28:0x006c, B:30:0x0070, B:32:0x0074, B:34:0x0083), top: B:77:0x006c }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.CharSequence A02(java.lang.CharSequence r17, int r18, int r19) {
        /*
            Method dump skipped, instructions count: 266
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45232Dq.A02(java.lang.CharSequence, int, int):java.lang.CharSequence");
    }

    public final void A03() {
        Set<C47422Pq> set = this.A04;
        ArrayList arrayListA0u = AnonymousClass000.A0u(set.size());
        ReadWriteLock readWriteLock = this.A05;
        readWriteLock.writeLock().lock();
        try {
            this.A06 = 1;
            arrayListA0u.addAll(set);
            set.clear();
            AnonymousClass001.A1R(readWriteLock);
            for (int i = 0; i < arrayListA0u.size(); i++) {
                C47422Pq c47422Pq = (C47422Pq) arrayListA0u.get(i);
                c47422Pq.A01.execute(new RunnableC47162Of(c47422Pq));
            }
        } catch (Throwable th) {
            AnonymousClass001.A1R(readWriteLock);
            throw th;
        }
    }

    public final void A04(AbstractC47652Qo abstractC47652Qo) {
        Executor executor;
        Runnable runnableC46922Nc;
        Handler handlerCreateAsync = Handler.createAsync(Looper.getMainLooper());
        handlerCreateAsync.getClass();
        ExecutorC52612gD executorC52612gD = new ExecutorC52612gD(handlerCreateAsync, 0);
        C47422Pq c47422Pq = new C47422Pq();
        c47422Pq.A00 = abstractC47652Qo;
        c47422Pq.A01 = executorC52612gD;
        ReadWriteLock readWriteLock = this.A05;
        readWriteLock.writeLock().lock();
        try {
            if (this.A06 == 1) {
                executor = c47422Pq.A01;
                runnableC46922Nc = new RunnableC47162Of(c47422Pq);
            } else if (this.A06 != 2) {
                this.A04.add(c47422Pq);
            } else {
                IllegalStateException illegalStateExceptionA0Y = AnonymousClass000.A0Y("Initialization failed prior to registering this callback, please add an initialization callback to the EmojiCompat.Config instead to see the cause.");
                executor = c47422Pq.A01;
                runnableC46922Nc = new RunnableC46922Nc(c47422Pq, illegalStateExceptionA0Y);
            }
            executor.execute(runnableC46922Nc);
        } finally {
            AnonymousClass001.A1R(readWriteLock);
        }
    }

    public final void A05(Throwable th) {
        Set<C47422Pq> set = this.A04;
        ArrayList arrayListA0u = AnonymousClass000.A0u(set.size());
        ReadWriteLock readWriteLock = this.A05;
        readWriteLock.writeLock().lock();
        try {
            this.A06 = 2;
            arrayListA0u.addAll(set);
            set.clear();
            AnonymousClass001.A1R(readWriteLock);
            for (int i = 0; i < arrayListA0u.size(); i++) {
                C47422Pq c47422Pq = (C47422Pq) arrayListA0u.get(i);
                c47422Pq.A01.execute(new RunnableC46922Nc(c47422Pq, th));
            }
        } catch (Throwable th2) {
            AnonymousClass001.A1R(readWriteLock);
            throw th2;
        }
    }
}
