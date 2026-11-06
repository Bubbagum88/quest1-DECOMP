package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0pb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C16900pb extends ClassLoader {
    public static volatile C16900pb A07;
    public AtomicReference A00;
    public boolean A01;
    public Field A02;
    public Method A03;
    public ClassLoader A04;
    public ClassLoader A05;
    public ThreadLocal<Boolean> A06;

    public C16900pb(ClassLoader classLoader) throws NoSuchFieldException, NoSuchMethodException, SecurityException {
        super(classLoader.getParent());
        this.A04 = classLoader;
        this.A05 = classLoader.getParent();
        Method declaredMethod = ClassLoader.class.getDeclaredMethod("findClass", String.class);
        this.A03 = declaredMethod;
        declaredMethod.setAccessible(true);
        Field declaredField = ClassLoader.class.getDeclaredField("parent");
        this.A02 = declaredField;
        declaredField.setAccessible(true);
        this.A00 = new AtomicReference(AnonymousClass000.A0t());
        this.A06 = new ThreadLocal<>();
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0030  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A01(java.lang.Boolean r6) throws java.lang.IllegalAccessException, java.lang.ClassNotFoundException, java.lang.IllegalArgumentException {
        /*
            r5 = this;
            r1 = r5
            monitor-enter(r1)
            boolean r0 = r5.A01     // Catch: java.lang.Throwable -> L66
            monitor-exit(r1)
            java.lang.String r4 = "PluginClassLoader"
            if (r0 == 0) goto Lf
            java.lang.String r0 = "PluginClassLoader: already installed"
        Lb:
            X.C18D.A01(r4, r0)
            return
        Lf:
            boolean r0 = r6.booleanValue()
            if (r0 == 0) goto L30
            java.lang.Class<com.facebook.common.dextricks.classid.ClassId> r0 = com.facebook.common.dextricks.classid.ClassId.class
            java.lang.String r0 = r0.getName()     // Catch: java.lang.ClassNotFoundException -> L23
            java.lang.Class.forName(r0)     // Catch: java.lang.ClassNotFoundException -> L23
            java.lang.Boolean r0 = X.AnonymousClass001.A0U()     // Catch: java.lang.ClassNotFoundException -> L23
            goto L27
        L23:
            java.lang.Boolean r0 = X.AnonymousClass001.A0T()
        L27:
            boolean r0 = r0.booleanValue()
            if (r0 != 0) goto L30
            java.lang.String r0 = "PluginClassLoader: forceClassPreload() failed"
            goto Lb
        L30:
            java.lang.ClassLoader r3 = r5.A04
            java.lang.String r2 = r3.toString()
            java.lang.ClassLoader r0 = r3.getParent()
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "java.lang.BootClassLoader"
            boolean r0 = r1.startsWith(r0)
            if (r0 == 0) goto L4f
            java.lang.String r0 = "dalvik.system.PathClassLoader"
            boolean r0 = r2.startsWith(r0)
            if (r0 == 0) goto L4f
            goto L52
        L4f:
            java.lang.String r0 = "Non-standard class loader chain. PluginClassLoader not installed"
            goto Lb
        L52:
            java.lang.reflect.Field r0 = r5.A02     // Catch: java.lang.IllegalAccessException -> L60
            r0.set(r3, r5)     // Catch: java.lang.IllegalAccessException -> L60
            r0 = 1
            r5.A01 = r0     // Catch: java.lang.IllegalAccessException -> L60
            java.lang.String r0 = "Installed PluginClassLoader"
            X.C18D.A01(r4, r0)     // Catch: java.lang.IllegalAccessException -> L60
            return
        L60:
            java.lang.String r0 = "Failed to install PluginClassLoader"
            X.C18D.A01(r4, r0)
            return
        L66:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L66
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C16900pb.A01(java.lang.Boolean):void");
    }

    @Override // java.lang.ClassLoader
    public Class<?> findClass(String str) {
        Class<?> cls;
        ThreadLocal<Boolean> threadLocal = this.A06;
        Boolean bool = threadLocal.get();
        threadLocal.set(Boolean.TRUE);
        try {
            ArrayList arrayList = (ArrayList) this.A00.get();
            if (bool == null) {
                Iterator it = arrayList.iterator();
                while (it.hasNext()) {
                    it.next();
                    if (AbstractC18430t2.A00()) {
                        C16910pf.A00().post(new RunnableC16920pg(str));
                    }
                }
            }
            try {
                cls = (Class) this.A03.invoke(this.A04, str);
            } catch (IllegalAccessException | InvocationTargetException unused) {
                cls = null;
            }
            if (cls != null) {
                if (bool == null) {
                    Iterator it2 = arrayList.iterator();
                    while (it2.hasNext()) {
                        it2.next();
                        if (AbstractC18430t2.A00()) {
                            C16910pf.A00().post(new RunnableC16940pi());
                        }
                    }
                }
                return cls;
            }
            if (bool == null) {
                Iterator it3 = arrayList.iterator();
                while (it3.hasNext()) {
                    it3.next();
                    if (AbstractC18430t2.A00()) {
                        C16910pf.A00().post(new RunnableC16930ph());
                    }
                }
            }
            throw new ClassNotFoundException(str);
        } finally {
            if (bool == null) {
                threadLocal.remove();
            }
        }
    }

    public String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("PluginClassLoader[");
        sbA0o.append(this.A04);
        sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        sbA0o.append(this.A05);
        return AnonymousClass002.A0s(sbA0o);
    }
}
