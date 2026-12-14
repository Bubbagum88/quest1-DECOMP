package X;

import bolts.Continuation;
import bolts.Task;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.12w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C144612w implements InterfaceC147113y {
    public final InterfaceC147113y A00;
    public final C144312t A01;
    public final C144312t A02;
    public final C12120vu A03;

    @Override // X.InterfaceC147113y
    public final void A6l(final AnonymousClass124 anonymousClass124, final C13L c13l) {
        Task forError;
        C143512l c143512l = c13l.A07;
        if ((c143512l.A00 & 16) != 0) {
            if (c13l.A06.getValue() < C13B.DISK_CACHE.getValue()) {
                this.A00.A6l(anonymousClass124, c13l);
                return;
            } else {
                c13l.A07("disk", "nil-result_read");
                anonymousClass124.A07(null, 1);
                return;
            }
        }
        final C13J c13j = c13l.A05;
        c13j.A5z(c13l, "DiskCacheProducer");
        final C11160rz c11160rz = new C11160rz(c143512l.A03.toString());
        final C144312t c144312t = c143512l.A08 == C13W.SMALL ? this.A02 : this.A01;
        final AtomicBoolean atomicBoolean = new AtomicBoolean(false);
        try {
            AnonymousClass148.A00();
            C11Z A00 = c144312t.A02.A00(c11160rz);
            if (A00 != null) {
                c11160rz.A41();
                forError = Task.forResult(A00);
                C0U5.A01(forError);
            } else {
                try {
                    forError = Task.call(new Callable() { // from class: X.12u
                        @Override // java.util.concurrent.Callable
                        public final /* bridge */ /* synthetic */ Object call() {
                            C14e c14e;
                            C145313e A002;
                            C138810g c138810g;
                            C14Q c14q;
                            try {
                                if (atomicBoolean.get()) {
                                    throw new CancellationException();
                                }
                                C144312t c144312t2 = c144312t;
                                C144212s c144212s = c144312t2.A02;
                                InterfaceC146613t interfaceC146613t = c11160rz;
                                C11Z A003 = c144212s.A00(interfaceC146613t);
                                if (A003 == null) {
                                    interfaceC146613t.A41();
                                    try {
                                        try {
                                            interfaceC146613t.A41();
                                            c14e = c144312t2.A00;
                                            A002 = C145313e.A00();
                                            A002.A00 = interfaceC146613t;
                                            c138810g = null;
                                        } catch (Exception unused) {
                                        }
                                        try {
                                            try {
                                                synchronized (c14e.A06) {
                                                    List A01 = C147414f.A01(interfaceC146613t);
                                                    int i = 0;
                                                    String str = null;
                                                    c14q = null;
                                                    while (true) {
                                                        if (i >= A01.size()) {
                                                            c14e.A07.remove(str);
                                                            break;
                                                        }
                                                        str = C06910gm.A0q(A01, i);
                                                        c14q = c14e.A03.A3X(interfaceC146613t, str);
                                                        if (c14q != null) {
                                                            c14e.A07.add(str);
                                                            break;
                                                        }
                                                        i++;
                                                    }
                                                }
                                                A002.A01();
                                                if (c14q != null) {
                                                    interfaceC146613t.A41();
                                                    File file = c14q.A00;
                                                    FileInputStream fileInputStream = new FileInputStream(file);
                                                    try {
                                                        C11A c11a = c144312t2.A03;
                                                        AnonymousClass117 anonymousClass117 = new AnonymousClass117(c11a.A01, (int) file.length());
                                                        try {
                                                            c11a.A00.A00(fileInputStream, anonymousClass117);
                                                            c138810g = anonymousClass117.A00();
                                                            fileInputStream.close();
                                                        } finally {
                                                            anonymousClass117.close();
                                                        }
                                                    } catch (Throwable th) {
                                                        fileInputStream.close();
                                                        throw th;
                                                    }
                                                }
                                            } catch (IOException e) {
                                                A002.A01 = e;
                                                A002.A01();
                                            }
                                            interfaceC146613t.A41();
                                            if (c138810g != null) {
                                                AbstractC11280sE A012 = AbstractC11280sE.A01(AbstractC11280sE.A04, c138810g);
                                                C0U5.A01(A012);
                                                try {
                                                    A003 = new C11Z(A012);
                                                    A012.close();
                                                } catch (Throwable th2) {
                                                    A012.close();
                                                    throw th2;
                                                }
                                            }
                                            return null;
                                        } catch (Throwable th3) {
                                            A002.A01();
                                            throw th3;
                                        }
                                    } catch (IOException e2) {
                                        C0GF.A03(C144312t.class, "Exception reading from cache for %s", e2, interfaceC146613t.A41());
                                        throw e2;
                                    }
                                }
                                interfaceC146613t.A41();
                                if (!Thread.interrupted()) {
                                    return A003;
                                }
                                A003.close();
                                throw new InterruptedException();
                            } catch (Throwable th4) {
                                throw th4;
                            }
                        }
                    }, c144312t.A04, null);
                    C0U5.A01(forError);
                } catch (Exception e) {
                    C0GF.A03(C144312t.class, "Failed to schedule disk-cache read for %s", e, c11160rz.A41());
                    forError = Task.forError(e);
                    C0U5.A01(forError);
                }
            }
            AnonymousClass148.A00();
            forError.continueWith(new Continuation() { // from class: X.12v
                @Override // bolts.Continuation
                public final /* bridge */ /* synthetic */ Object then(Task task) {
                    C13L c13l2;
                    if (task.isCancelled() || (task.isFaulted() && (task.getError() instanceof CancellationException))) {
                        c13j.A5t(c13l, "DiskCacheProducer", null);
                        anonymousClass124.A04();
                        return null;
                    }
                    if (task.isFaulted()) {
                        C13J c13j2 = c13j;
                        c13l2 = c13l;
                        c13j2.A5v(c13l2, "DiskCacheProducer", task.getError(), null);
                    } else {
                        C11Z c11z = (C11Z) task.getResult();
                        if (c11z != null) {
                            C13J c13j3 = c13j;
                            C13L c13l3 = c13l;
                            c13j3.A5x(c13l3, "DiskCacheProducer", !c13j3.A79(c13l3, "DiskCacheProducer") ? null : C06920gn.A0Y("cached_value_found", String.valueOf(true), "encodedImageSize", String.valueOf(c11z.A06())));
                            c13j3.A6Z(c13l3, "DiskCacheProducer", true);
                            c13l3.A07("disk", "default");
                            AnonymousClass124 anonymousClass1242 = anonymousClass124;
                            anonymousClass1242.A06(1.0f);
                            anonymousClass1242.A07(c11z, 1);
                            c11z.close();
                            return null;
                        }
                        C13J c13j4 = c13j;
                        c13l2 = c13l;
                        c13j4.A5x(c13l2, "DiskCacheProducer", !c13j4.A79(c13l2, "DiskCacheProducer") ? null : C0G0.A00("cached_value_found", String.valueOf(false)));
                    }
                    this.A00.A6l(anonymousClass124, c13l2);
                    return null;
                }
            });
            C13L.A00(c13l, atomicBoolean, this, 1);
        } catch (Throwable th) {
            AnonymousClass148.A00();
            throw th;
        }
    }

    public C144612w(C144312t c144312t, C144312t c144312t2, C12120vu c12120vu, InterfaceC147113y interfaceC147113y) {
        this.A01 = c144312t;
        this.A02 = c144312t2;
        this.A03 = c12120vu;
        this.A00 = interfaceC147113y;
    }
}
