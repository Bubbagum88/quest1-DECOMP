package kotlin;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.analytics2.logger.Analytics2ACSProvider;
import com.facebook.analytics2.logger.BatchPayloadIteratorFactory;
import com.facebook.analytics2.logger.HandlerThreadFactory;
import com.facebook.analytics2.logger.PrivacyPolicy;
import com.facebook.analytics2.logger.UploadJobInstrumentation;
import com.facebook.analytics2.uploader.Uploader;
import com.facebook.flexiblesampling.SamplingPolicyConfig;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import javax.annotation.Nullable;

/* renamed from: X.0L2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L2 {
    public static C0L2 A08;
    public final Context A00;
    public final ArrayList<SamplingPolicyConfig> A04 = AnonymousClass000.A0j();
    public final ArrayList<HandlerThreadFactory> A03 = AnonymousClass000.A0j();
    public final ArrayList<Uploader> A06 = AnonymousClass000.A0j();
    public final ArrayList<UploadJobInstrumentation> A05 = AnonymousClass000.A0j();
    public final ArrayList<PrivacyPolicy> A07 = AnonymousClass000.A0j();
    public final ArrayList<BatchPayloadIteratorFactory> A02 = AnonymousClass000.A0j();
    public final ArrayList<Analytics2ACSProvider> A01 = AnonymousClass000.A0j();

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.0L2) */
    @Nullable
    public static synchronized Object A01(C0L2 c0l2, String str, ArrayList arrayList) throws IllegalAccessException, NoSuchMethodException, InstantiationException, InvocationTargetException {
        Object objA03;
        synchronized (c0l2) {
            try {
                objA03 = c0l2.A03(Class.forName(str), arrayList);
            } catch (ClassNotFoundException e) {
                C0Qr.A0N("ContextConstructorHelper", "Cannot find class: %s", e, AnonymousClass000.A1a(str));
                objA03 = null;
            }
        }
        return objA03;
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.0L2) */
    @Nullable
    public static synchronized Object A02(C0L2 c0l2, String str, ArrayList arrayList) {
        Object objA03;
        synchronized (c0l2) {
            try {
                try {
                    try {
                        objA03 = c0l2.A03(Class.forName(str), arrayList);
                    } catch (InvocationTargetException e) {
                        C0Qr.A0M("ContextConstructorHelper", "InvocationTargetException", e);
                        objA03 = null;
                        return objA03;
                    }
                } catch (IllegalAccessException e2) {
                    C0Qr.A0M("ContextConstructorHelper", "IllegalAccessException", e2);
                    objA03 = null;
                    return objA03;
                } catch (InstantiationException e3) {
                    C0Qr.A0M("ContextConstructorHelper", "InstantiationException", e3);
                    objA03 = null;
                    return objA03;
                }
            } catch (ClassNotFoundException e4) {
                C0Qr.A0N("ContextConstructorHelper", "Cannot find class: %s", e4, AnonymousClass000.A1a(str));
                objA03 = null;
                return objA03;
            } catch (NoSuchMethodException e5) {
                C0Qr.A0M("ContextConstructorHelper", "NoSuchMethodException", e5);
                objA03 = null;
                return objA03;
            }
        }
        return objA03;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001a, code lost:
    
        r1 = r6.getConstructor(android.content.Context.class).newInstance(r5.A00);
        r7.add(r1);
     */
    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/util/ArrayList<TT;>;Ljava/lang/Class<+TT;>;)TT; */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized java.lang.Object A03(java.lang.Class r6, java.util.ArrayList r7) throws java.lang.IllegalAccessException, java.lang.NoSuchMethodException, java.lang.InstantiationException, java.lang.reflect.InvocationTargetException {
        /*
            r5 = this;
            monitor-enter(r5)
            int r3 = r7.size()     // Catch: java.lang.Throwable -> L34
            r4 = 0
            r2 = 0
        L7:
            if (r2 >= r3) goto L1a
            java.lang.Object r1 = r7.get(r2)     // Catch: java.lang.Throwable -> L34
            java.lang.Class r0 = r1.getClass()     // Catch: java.lang.Throwable -> L34
            boolean r0 = r0.equals(r6)     // Catch: java.lang.Throwable -> L34
            if (r0 != 0) goto L32
            int r2 = r2 + 1
            goto L7
        L1a:
            r3 = 1
            java.lang.Class[] r1 = new java.lang.Class[r3]     // Catch: java.lang.Throwable -> L34
            java.lang.Class<android.content.Context> r0 = android.content.Context.class
            r1[r4] = r0     // Catch: java.lang.Throwable -> L34
            java.lang.reflect.Constructor r2 = r6.getConstructor(r1)     // Catch: java.lang.Throwable -> L34
            java.lang.Object[] r1 = new java.lang.Object[r3]     // Catch: java.lang.Throwable -> L34
            android.content.Context r0 = r5.A00     // Catch: java.lang.Throwable -> L34
            r1[r4] = r0     // Catch: java.lang.Throwable -> L34
            java.lang.Object r1 = r2.newInstance(r1)     // Catch: java.lang.Throwable -> L34
            r7.add(r1)     // Catch: java.lang.Throwable -> L34
        L32:
            monitor-exit(r5)
            return r1
        L34:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0L2.A03(java.lang.Class, java.util.ArrayList):java.lang.Object");
    }

    public static synchronized C0L2 A00(Context context) {
        C0L2 c0l2;
        c0l2 = A08;
        if (c0l2 == null) {
            c0l2 = new C0L2(context.getApplicationContext());
            A08 = c0l2;
        }
        return c0l2;
    }

    @VisibleForTesting
    public C0L2(Context context) {
        this.A00 = context;
    }
}
