package com.facebook.msys.mci;

import com.facebook.msys.mci.NotificationCenter;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Ql;
import kotlin.C1RZ;
import kotlin.C1l3;
import kotlin.InterfaceC07661Ra;

@DoNotStrip
@ThreadSafe
/* loaded from: classes2.dex */
public class NotificationCenter {

    @GuardedBy("this")
    public final Set<String> mMainConfig;

    @DoNotStrip
    public NativeHolder mNativeHolder;

    @GuardedBy("this")
    public final Map<Long, InterfaceC07661Ra> mNativeScopeToJavaScope;

    @GuardedBy("this")
    public final Map<NotificationCallback, C1RZ> mObserverConfigs;

    @DoNotStrip
    public interface NotificationCallback {
        @DoNotStrip
        void onNewNotification(String str, @Nullable InterfaceC07661Ra interfaceC07661Ra, @Nullable Map<Object, Object> map);
    }

    @DoNotStrip
    @GuardedBy("this")
    private native void addObserverNative(String str);

    @DoNotStrip
    private void dispatchNotificationToCallbacks(final String str, @Nullable Long l, @Nullable Object obj) {
        final InterfaceC07661Ra interfaceC07661Ra;
        Set<String> set;
        if (obj != null && !(obj instanceof Map)) {
            throw AnonymousClass002.A05(C03K.A05("Native layer of msys reported a notification whose payload could not be serialized into a Java Map. Instead, it's of type ", AnonymousClass001.A0U(obj)));
        }
        final Map map = (Map) obj;
        final ArrayList A0m = AnonymousClass001.A0m();
        synchronized (this) {
            interfaceC07661Ra = l != null ? this.mNativeScopeToJavaScope.get(l) : null;
            Iterator A0t = AnonymousClass001.A0t(this.mObserverConfigs);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                C1RZ c1rz = (C1RZ) A0w.getValue();
                if (c1rz.A01.contains(str) || ((set = c1rz.A00.get(interfaceC07661Ra)) != null && set.contains(str))) {
                    A0m.add((NotificationCallback) A0w.getKey());
                }
            }
        }
        if (A0m.isEmpty()) {
            return;
        }
        Execution.executePossiblySync(new C1l3() { // from class: X.1QD
            public static final String __redex_internal_original_name = "NotificationCenter$2";

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super("dispatchNotificationToCallbacks");
            }

            @Override // java.lang.Runnable
            public final void run() {
                Iterator it = A0m.iterator();
                while (it.hasNext()) {
                    ((NotificationCenter.NotificationCallback) it.next()).onNewNotification(str, interfaceC07661Ra, map);
                }
            }
        }, 1);
    }

    @DoNotStrip
    private native NativeHolder initNativeHolder();

    @DoNotStrip
    @GuardedBy("this")
    private native void removeObserverNative(String str);

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r0v17 java.util.Set<java.lang.String>, still in use, count: 2, list:
          (r0v17 java.util.Set<java.lang.String>) from 0x0019: IF  (r0v17 java.util.Set<java.lang.String>) == (null java.util.Set<java.lang.String>)  -> B:16:0x001b A[HIDDEN] (LINE:25)
          (r0v17 java.util.Set<java.lang.String>) from 0x003f: PHI (r0v18 java.util.Set<java.lang.String>) = (r0v17 java.util.Set<java.lang.String>) binds: [B:15:0x0019] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:125)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    public synchronized void addObserver(com.facebook.msys.mci.NotificationCenter.NotificationCallback r4, java.lang.String r5, @javax.annotation.Nullable kotlin.InterfaceC07661Ra r6) {
        /*
            r3 = this;
            monitor-enter(r3)
            java.util.Map<com.facebook.msys.mci.NotificationCenter$NotificationCallback, X.1RZ> r0 = r3.mObserverConfigs     // Catch: java.lang.Throwable -> L6d
            java.lang.Object r0 = r0.get(r4)     // Catch: java.lang.Throwable -> L6d
            X.1RZ r0 = (kotlin.C1RZ) r0     // Catch: java.lang.Throwable -> L6d
            if (r0 == 0) goto Le
            if (r6 != 0) goto L11
            goto L3d
        Le:
            if (r6 == 0) goto L28
            goto L1b
        L11:
            java.util.Map<X.1Ra, java.util.Set<java.lang.String>> r0 = r0.A00     // Catch: java.lang.Throwable -> L6d
            java.lang.Object r0 = r0.get(r6)     // Catch: java.lang.Throwable -> L6d
            java.util.Set r0 = (java.util.Set) r0     // Catch: java.lang.Throwable -> L6d
            if (r0 != 0) goto L3f
        L1b:
            java.util.Map<java.lang.Long, X.1Ra> r2 = r3.mNativeScopeToJavaScope     // Catch: java.lang.Throwable -> L6d
            long r0 = r6.getNativeReference()     // Catch: java.lang.Throwable -> L6d
            java.lang.Long r0 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> L6d
            r2.put(r0, r6)     // Catch: java.lang.Throwable -> L6d
        L28:
            java.util.Map<com.facebook.msys.mci.NotificationCenter$NotificationCallback, X.1RZ> r0 = r3.mObserverConfigs     // Catch: java.lang.Throwable -> L6d
            java.lang.Object r1 = r0.get(r4)     // Catch: java.lang.Throwable -> L6d
            X.1RZ r1 = (kotlin.C1RZ) r1     // Catch: java.lang.Throwable -> L6d
            if (r1 != 0) goto L46
            X.1RZ r1 = new X.1RZ     // Catch: java.lang.Throwable -> L6d
            r1.<init>()     // Catch: java.lang.Throwable -> L6d
            java.util.Map<com.facebook.msys.mci.NotificationCenter$NotificationCallback, X.1RZ> r0 = r3.mObserverConfigs     // Catch: java.lang.Throwable -> L6d
            r0.put(r4, r1)     // Catch: java.lang.Throwable -> L6d
            goto L46
        L3d:
            java.util.Set<java.lang.String> r0 = r0.A01     // Catch: java.lang.Throwable -> L6d
        L3f:
            boolean r0 = r0.contains(r5)     // Catch: java.lang.Throwable -> L6d
            if (r0 == 0) goto Le
            goto L6b
        L46:
            if (r6 != 0) goto L49
            goto L5b
        L49:
            java.util.Map<X.1Ra, java.util.Set<java.lang.String>> r1 = r1.A00     // Catch: java.lang.Throwable -> L6d
            java.lang.Object r0 = r1.get(r6)     // Catch: java.lang.Throwable -> L6d
            java.util.Set r0 = (java.util.Set) r0     // Catch: java.lang.Throwable -> L6d
            if (r0 != 0) goto L5d
            java.util.HashSet r0 = kotlin.AnonymousClass001.A0q()     // Catch: java.lang.Throwable -> L6d
            r1.put(r6, r0)     // Catch: java.lang.Throwable -> L6d
            goto L5d
        L5b:
            java.util.Set<java.lang.String> r0 = r1.A01     // Catch: java.lang.Throwable -> L6d
        L5d:
            r0.add(r5)     // Catch: java.lang.Throwable -> L6d
            java.util.Set<java.lang.String> r0 = r3.mMainConfig     // Catch: java.lang.Throwable -> L6d
            boolean r0 = r0.add(r5)     // Catch: java.lang.Throwable -> L6d
            if (r0 == 0) goto L6b
            r3.addObserverNative(r5)     // Catch: java.lang.Throwable -> L6d
        L6b:
            monitor-exit(r3)
            return
        L6d:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.msys.mci.NotificationCenter.addObserver(com.facebook.msys.mci.NotificationCenter$NotificationCallback, java.lang.String, X.1Ra):void");
    }

    public synchronized void removeEveryObserver(NotificationCallback notificationCallback) {
        HashSet hashSet;
        HashMap A0p;
        C1RZ c1rz = this.mObserverConfigs.get(notificationCallback);
        if (c1rz != null) {
            synchronized (c1rz) {
                hashSet = new HashSet(c1rz.A01);
                A0p = AnonymousClass001.A0p();
                Iterator it = new HashSet(c1rz.A00.entrySet()).iterator();
                while (it.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(it);
                    A0p.put((InterfaceC07661Ra) A0w.getKey(), new HashSet((Collection) A0w.getValue()));
                }
            }
            Iterator it2 = hashSet.iterator();
            while (it2.hasNext()) {
                removeObserver(notificationCallback, AnonymousClass001.A0d(it2), null);
            }
            Iterator A0t = AnonymousClass001.A0t(A0p);
            while (A0t.hasNext()) {
                Map.Entry A0w2 = AnonymousClass001.A0w(A0t);
                InterfaceC07661Ra interfaceC07661Ra = (InterfaceC07661Ra) A0w2.getKey();
                Iterator it3 = ((Set) A0w2.getValue()).iterator();
                while (it3.hasNext()) {
                    removeObserver(notificationCallback, AnonymousClass001.A0d(it3), interfaceC07661Ra);
                }
            }
            this.mObserverConfigs.remove(notificationCallback);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:51:0x00d2, code lost:
    
        r3.mMainConfig.remove(r5);
        removeObserverNative(r5);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized void removeObserver(com.facebook.msys.mci.NotificationCenter.NotificationCallback r4, java.lang.String r5, @javax.annotation.Nullable kotlin.InterfaceC07661Ra r6) {
        /*
            r3 = this;
            monitor-enter(r3)
            java.util.Map<com.facebook.msys.mci.NotificationCenter$NotificationCallback, X.1RZ> r0 = r3.mObserverConfigs     // Catch: java.lang.Throwable -> Ldc
            java.lang.Object r0 = r0.get(r4)     // Catch: java.lang.Throwable -> Ldc
            X.1RZ r0 = (kotlin.C1RZ) r0     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto Lda
            if (r6 != 0) goto Le
            goto L1a
        Le:
            java.util.Map<X.1Ra, java.util.Set<java.lang.String>> r0 = r0.A00     // Catch: java.lang.Throwable -> Ldc
            java.lang.Object r0 = r0.get(r6)     // Catch: java.lang.Throwable -> Ldc
            java.util.Set r0 = (java.util.Set) r0     // Catch: java.lang.Throwable -> Ldc
            if (r0 != 0) goto L1c
            goto Lda
        L1a:
            java.util.Set<java.lang.String> r0 = r0.A01     // Catch: java.lang.Throwable -> Ldc
        L1c:
            boolean r0 = r0.contains(r5)     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto Lda
            java.util.Map<com.facebook.msys.mci.NotificationCenter$NotificationCallback, X.1RZ> r0 = r3.mObserverConfigs     // Catch: java.lang.Throwable -> Ldc
            java.lang.Object r2 = r0.get(r4)     // Catch: java.lang.Throwable -> Ldc
            X.1RZ r2 = (kotlin.C1RZ) r2     // Catch: java.lang.Throwable -> Ldc
            if (r2 == 0) goto L60
            if (r6 != 0) goto L2f
            goto L46
        L2f:
            java.util.Map<X.1Ra, java.util.Set<java.lang.String>> r1 = r2.A00     // Catch: java.lang.Throwable -> Ldc
            java.lang.Object r0 = r1.get(r6)     // Catch: java.lang.Throwable -> Ldc
            java.util.Set r0 = (java.util.Set) r0     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto L4b
            r0.remove(r5)     // Catch: java.lang.Throwable -> Ldc
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto L4b
            r1.remove(r6)     // Catch: java.lang.Throwable -> Ldc
            goto L4b
        L46:
            java.util.Set<java.lang.String> r0 = r2.A01     // Catch: java.lang.Throwable -> Ldc
            r0.remove(r5)     // Catch: java.lang.Throwable -> Ldc
        L4b:
            java.util.Set<java.lang.String> r0 = r2.A01     // Catch: java.lang.Throwable -> Ldc
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto L60
            java.util.Map<X.1Ra, java.util.Set<java.lang.String>> r0 = r2.A00     // Catch: java.lang.Throwable -> Ldc
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto L60
            java.util.Map<com.facebook.msys.mci.NotificationCenter$NotificationCallback, X.1RZ> r0 = r3.mObserverConfigs     // Catch: java.lang.Throwable -> Ldc
            r0.remove(r4)     // Catch: java.lang.Throwable -> Ldc
        L60:
            if (r6 == 0) goto L80
            java.util.Map<com.facebook.msys.mci.NotificationCenter$NotificationCallback, X.1RZ> r0 = r3.mObserverConfigs     // Catch: java.lang.Throwable -> Ldc
            java.util.Iterator r1 = kotlin.AnonymousClass001.A0t(r0)     // Catch: java.lang.Throwable -> Ldc
        L68:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto Lc4
            java.util.Map$Entry r0 = kotlin.AnonymousClass001.A0w(r1)     // Catch: java.lang.Throwable -> Ldc
            java.lang.Object r0 = r0.getValue()     // Catch: java.lang.Throwable -> Ldc
            X.1RZ r0 = (kotlin.C1RZ) r0     // Catch: java.lang.Throwable -> Ldc
            java.util.Map<X.1Ra, java.util.Set<java.lang.String>> r0 = r0.A00     // Catch: java.lang.Throwable -> Ldc
            boolean r0 = r0.containsKey(r6)     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto L68
        L80:
            java.util.Map<com.facebook.msys.mci.NotificationCenter$NotificationCallback, X.1RZ> r0 = r3.mObserverConfigs     // Catch: java.lang.Throwable -> Ldc
            java.util.Iterator r2 = kotlin.AnonymousClass001.A0t(r0)     // Catch: java.lang.Throwable -> Ldc
        L86:
            boolean r0 = r2.hasNext()     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto Ld2
            java.util.Map$Entry r0 = kotlin.AnonymousClass001.A0w(r2)     // Catch: java.lang.Throwable -> Ldc
            java.lang.Object r1 = r0.getValue()     // Catch: java.lang.Throwable -> Ldc
            X.1RZ r1 = (kotlin.C1RZ) r1     // Catch: java.lang.Throwable -> Ldc
            java.util.Set<java.lang.String> r0 = r1.A01     // Catch: java.lang.Throwable -> Ldc
            boolean r0 = r0.contains(r5)     // Catch: java.lang.Throwable -> Ldc
            if (r0 != 0) goto Lda
            java.util.Map<X.1Ra, java.util.Set<java.lang.String>> r0 = r1.A00     // Catch: java.lang.Throwable -> Ldc
            java.util.Set r1 = r0.entrySet()     // Catch: java.lang.Throwable -> Ldc
            java.util.HashSet r0 = new java.util.HashSet     // Catch: java.lang.Throwable -> Ldc
            r0.<init>(r1)     // Catch: java.lang.Throwable -> Ldc
            java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> Ldc
        Lad:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto L86
            java.util.Map$Entry r0 = kotlin.AnonymousClass001.A0w(r1)     // Catch: java.lang.Throwable -> Ldc
            java.lang.Object r0 = r0.getValue()     // Catch: java.lang.Throwable -> Ldc
            java.util.Set r0 = (java.util.Set) r0     // Catch: java.lang.Throwable -> Ldc
            boolean r0 = r0.contains(r5)     // Catch: java.lang.Throwable -> Ldc
            if (r0 == 0) goto Lad
            goto Lda
        Lc4:
            java.util.Map<java.lang.Long, X.1Ra> r2 = r3.mNativeScopeToJavaScope     // Catch: java.lang.Throwable -> Ldc
            long r0 = r6.getNativeReference()     // Catch: java.lang.Throwable -> Ldc
            java.lang.Long r0 = java.lang.Long.valueOf(r0)     // Catch: java.lang.Throwable -> Ldc
            r2.remove(r0)     // Catch: java.lang.Throwable -> Ldc
            goto L80
        Ld2:
            java.util.Set<java.lang.String> r0 = r3.mMainConfig     // Catch: java.lang.Throwable -> Ldc
            r0.remove(r5)     // Catch: java.lang.Throwable -> Ldc
            r3.removeObserverNative(r5)     // Catch: java.lang.Throwable -> Ldc
        Lda:
            monitor-exit(r3)
            return
        Ldc:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.msys.mci.NotificationCenter.removeObserver(com.facebook.msys.mci.NotificationCenter$NotificationCallback, java.lang.String, X.1Ra):void");
    }

    @DoNotStrip
    private void setNativeHolder(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public NotificationCenter(boolean z) {
        this.mNativeScopeToJavaScope = AnonymousClass001.A0p();
        this.mObserverConfigs = AnonymousClass001.A0p();
        this.mMainConfig = AnonymousClass001.A0q();
        if (z) {
            return;
        }
        this.mNativeHolder = initNativeHolder();
    }

    public NotificationCenter() {
        this(false);
    }
}
