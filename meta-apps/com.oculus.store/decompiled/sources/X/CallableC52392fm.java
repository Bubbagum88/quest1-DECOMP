package X;

import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.HashMap;
import java.util.concurrent.Callable;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.2fm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class CallableC52392fm implements Callable {
    public final int $t;
    public final Object A00;
    public final Object A01;
    public final Object A02;

    public CallableC52392fm(Object obj, Object obj2, Object obj3, int i) {
        this.$t = i;
        this.A00 = obj3;
        this.A02 = obj2;
        this.A01 = obj;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r7v0, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList] */
    @Override // java.util.concurrent.Callable
    public final /* bridge */ /* synthetic */ Object call() {
        C39331tU c39331tUA9G;
        if (this.$t != 0) {
            HashMap map = new HashMap();
            EnumC003701m enumC003701m = (EnumC003701m) this.A00;
            map.put("latency_level", enumC003701m.toString());
            map.put("target_latency_level", this.A01.toString());
            C003201g c003201g = (C003201g) this.A02;
            map.put("settings", C003201g.A02(enumC003701m, c003201g).json);
            map.put("reason", c003201g.A08);
            return map;
        }
        try {
            if (((AtomicBoolean) this.A00).get()) {
                throw new CancellationException();
            }
            C39211tI c39211tI = (C39211tI) this.A02;
            C39231tK c39231tK = c39211tI.A02;
            InterfaceC37861qZ interfaceC37861qZ = (InterfaceC37861qZ) this.A01;
            C39501tl c39501tlA00 = c39231tK.A00(interfaceC37861qZ);
            if (c39501tlA00 != null) {
                interfaceC37861qZ.AAN();
            } else {
                interfaceC37861qZ.AAN();
                try {
                    try {
                        interfaceC37861qZ.AAN();
                        C39171tE c39171tE = c39211tI.A00;
                        C39301tR c39301tRA00 = C39301tR.A00();
                        c39301tRA00.A00 = interfaceC37861qZ;
                        try {
                            try {
                                synchronized (c39171tE.A09) {
                                    ?? A01 = AbstractC37841qX.A01(interfaceC37861qZ);
                                    int size = A01.size();
                                    int i = 0;
                                    Object obj = null;
                                    c39331tUA9G = null;
                                    while (true) {
                                        if (i >= size) {
                                            c39171tE.A0A.remove(obj);
                                            break;
                                        }
                                        obj = A01.get(i);
                                        C12060fs.A0O(obj);
                                        c39331tUA9G = c39171tE.A06.A9G(interfaceC37861qZ, (String) obj);
                                        if (c39331tUA9G != null) {
                                            c39171tE.A0A.add(obj);
                                            break;
                                        }
                                        i++;
                                    }
                                }
                                c39301tRA00.A01();
                            } catch (IOException e) {
                                c39301tRA00.A01 = e;
                                c39301tRA00.A01();
                                c39331tUA9G = null;
                            }
                            if (c39331tUA9G == null) {
                                interfaceC37861qZ.AAN();
                                return null;
                            }
                            interfaceC37861qZ.AAN();
                            File file = c39331tUA9G.A00;
                            FileInputStream fileInputStream = new FileInputStream(file);
                            try {
                                C39651u3 c39651u3 = c39211tI.A03;
                                C39891uU c39891uU = new C39891uU(c39651u3.A01, (int) file.length());
                                try {
                                    c39651u3.A00.A00(fileInputStream, c39891uU);
                                    C39901uV c39901uVA00 = c39891uU.A00();
                                    fileInputStream.close();
                                    interfaceC37861qZ.AAN();
                                    C40091uu c40091uuA00 = AbstractC40081ut.A00(c39901uVA00);
                                    try {
                                        c39501tlA00 = new C39501tl(c40091uuA00);
                                        c40091uuA00.close();
                                    } catch (Throwable th) {
                                        c40091uuA00.close();
                                        throw th;
                                    }
                                } finally {
                                    c39891uU.close();
                                }
                            } catch (Throwable th2) {
                                fileInputStream.close();
                                throw th2;
                            }
                        } catch (Throwable th3) {
                            c39301tRA00.A01();
                            throw th3;
                        }
                    } catch (Exception unused) {
                        return null;
                    }
                } catch (IOException e2) {
                    AbstractC25841Lg.A0D("Exception reading from cache for %s", e2, interfaceC37861qZ.AAN());
                    throw e2;
                }
            }
            if (!Thread.interrupted()) {
                return c39501tlA00;
            }
            c39501tlA00.close();
            throw new InterruptedException();
        } catch (Throwable th4) {
            throw th4;
        }
    }
}
