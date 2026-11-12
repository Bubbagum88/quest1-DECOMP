package X;

import android.app.Application;
import android.content.Context;
import android.content.ContextWrapper;
import android.net.ConnectivityManager;
import com.google.common.base.Optional;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1E4, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1E4<T> {
    public final T A00() {
        Optional c24651Dh;
        if (this instanceof C223312f) {
            try {
                return (T) ((ConnectivityManager) AnonymousClass101.A00().getSystemService("connectivity"));
            } catch (Exception unused) {
                return null;
            }
        }
        final Application applicationA00 = AnonymousClass101.A00();
        int i = AbstractC220410t.A0B;
        AbstractC24731Ds abstractC24731Ds = AbstractC24731Ds.get(applicationA00);
        InterfaceC17670rD interfaceC17670rD = null;
        AnonymousClass133 anonymousClass133 = (AnonymousClass133) AbstractC229114x.A00(i, abstractC24731Ds, null);
        Integer num = anonymousClass133.A00;
        final int iIntValue = num.intValue();
        if (iIntValue == -1) {
            c24651Dh = new C24651Dh(interfaceC17670rD);
        } else if (anonymousClass133.A01) {
            Integer numPutIfAbsent = C08M.A00.putIfAbsent(num, num);
            Integer num2 = num;
            if (numPutIfAbsent != null) {
                num2 = numPutIfAbsent;
            }
            c24651Dh = new C1Dg(new C24721Dr(applicationA00, num, num2, num2), (C1E4) AbstractC229114x.A00(iIntValue, abstractC24731Ds, applicationA00));
        } else {
            interfaceC17670rD = new InterfaceC17670rD(applicationA00, iIntValue) { // from class: X.1De
                public Context A00;
                public final int A01;
                public volatile T A02;

                {
                    this.A01 = iIntValue;
                    this.A00 = applicationA00;
                }

                public static C24671Dj A00(InterfaceC24751Dw interfaceC24751Dw, Object obj, Object obj2) {
                    C24681Dk c24681DkA9R = ((C1Dv) obj).A00.A9R();
                    C24641Df c24641Df = (C24641Df) c24681DkA9R.A00(C24641Df.A02, C24641Df.class, c24681DkA9R);
                    C24671Dj c24671DjA7c = interfaceC24751Dw.A7c();
                    c24671DjA7c.A00.add(c24641Df.A00.A00(obj2));
                    return c24671DjA7c;
                }

                /* JADX WARN: Multi-variable type inference failed */
                @Override // X.InterfaceC17670rD, X.InterfaceC17660rC
                public final T get() {
                    C1E6 c1e6;
                    Object obj;
                    T t;
                    Object obj2;
                    if (this.A02 == 0) {
                        synchronized (this) {
                            if (this.A02 == 0) {
                                Context context = this.A00;
                                int i2 = this.A01;
                                Context baseContext = context;
                                Context context2 = context;
                                Context baseContext2 = context;
                                boolean z = false;
                                while (true) {
                                    if (!(baseContext instanceof C1E6)) {
                                        c1e6 = null;
                                        c1e6 = null;
                                        c1e6 = null;
                                        if ((baseContext instanceof ContextWrapper) && context2 != (baseContext = ((ContextWrapper) baseContext).getBaseContext())) {
                                            if (z && (baseContext2 instanceof ContextWrapper)) {
                                                baseContext2 = ((ContextWrapper) baseContext2).getBaseContext();
                                            }
                                            z = !z;
                                            if (baseContext == baseContext2) {
                                                break;
                                            }
                                            context2 = baseContext;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        c1e6 = (C1E6) context2;
                                        break;
                                    }
                                }
                                if (c1e6 != null) {
                                    Integer numValueOf = Integer.valueOf(i2);
                                    Integer numPutIfAbsent2 = C08M.A00.putIfAbsent(numValueOf, numValueOf);
                                    if (numPutIfAbsent2 != null) {
                                        numValueOf = numPutIfAbsent2;
                                    }
                                    Object objA92 = c1e6.A92(numValueOf);
                                    t = objA92;
                                    if (objA92 == null) {
                                        synchronized (numValueOf) {
                                            try {
                                                Object objA922 = c1e6.A92(numValueOf);
                                                obj2 = objA922;
                                                if (objA922 == null) {
                                                    C1E1 c1e1 = (C1E1) AbstractC24731Ds.get(context);
                                                    C24671Dj c24671DjA00 = A00(c1e1, c1e1, context);
                                                    InterfaceC24751Dw interfaceC24751DwA00 = c24671DjA00.A00();
                                                    C1Dc.A02(interfaceC24751DwA00);
                                                    C24671Dj c24671DjA4c = c1e1.A4c();
                                                    try {
                                                        interfaceC24751DwA00.getClass();
                                                        Object objA00 = AbstractC229114x.A00(i2, ((C1Dv) interfaceC24751DwA00).A00.A9R(), context);
                                                        if (objA00 != null) {
                                                            synchronized (c1e6) {
                                                                c1e6.AMI(numValueOf, objA00);
                                                            }
                                                        }
                                                        C1Dc.A01();
                                                        if (c24671DjA4c != null) {
                                                            c24671DjA4c.A01();
                                                        }
                                                        c24671DjA00.A01();
                                                        obj2 = objA00;
                                                    } finally {
                                                    }
                                                }
                                            } finally {
                                            }
                                        }
                                        t = obj2;
                                    }
                                } else {
                                    ConcurrentHashMap<Integer, Object> concurrentHashMapA00 = C24641Df.A00(context);
                                    Integer numValueOf2 = Integer.valueOf(i2);
                                    Object obj3 = concurrentHashMapA00.get(numValueOf2);
                                    t = obj3;
                                    if (obj3 == null) {
                                        Integer numPutIfAbsent3 = C08M.A00.putIfAbsent(numValueOf2, numValueOf2);
                                        Integer num3 = numValueOf2;
                                        if (numPutIfAbsent3 != null) {
                                            num3 = numPutIfAbsent3;
                                        }
                                        synchronized (num3) {
                                            try {
                                                Object obj4 = concurrentHashMapA00.get(numValueOf2);
                                                obj = obj4;
                                                if (obj4 == null) {
                                                    C1E1 c1e12 = (C1E1) AbstractC24731Ds.get(context);
                                                    C24671Dj c24671DjA002 = A00(c1e12, c1e12, context);
                                                    InterfaceC24751Dw interfaceC24751DwA002 = c24671DjA002.A00();
                                                    C1Dc.A02(interfaceC24751DwA002);
                                                    C24671Dj c24671DjA4c2 = c1e12.A4c();
                                                    try {
                                                        interfaceC24751DwA002.getClass();
                                                        Object objA002 = AbstractC229114x.A00(i2, ((C1Dv) interfaceC24751DwA002).A00.A9R(), context);
                                                        if (objA002 != null) {
                                                            concurrentHashMapA00.put(numValueOf2, objA002);
                                                        }
                                                        C1Dc.A01();
                                                        if (c24671DjA4c2 != null) {
                                                            c24671DjA4c2.A01();
                                                        }
                                                        c24671DjA002.A01();
                                                        obj = objA002;
                                                    } finally {
                                                    }
                                                }
                                            } catch (Throwable th) {
                                                throw th;
                                            }
                                        }
                                        t = obj;
                                    }
                                }
                                this.A02 = t;
                            }
                        }
                    }
                    return this.A02;
                }
            };
            c24651Dh = new C24651Dh(interfaceC17670rD);
        }
        ConnectivityManager connectivityManager = (ConnectivityManager) c24651Dh.orNull();
        if (connectivityManager == null) {
            return null;
        }
        try {
            return (T) connectivityManager.getActiveNetworkInfo();
        } catch (Exception unused2) {
            return null;
        }
    }
}
