package com.oculus.react.library;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11560ex;
import X.AbstractC11960fg;
import X.AbstractC16150o7;
import X.AbstractC16210oG;
import X.AbstractC18510tD;
import X.AbstractC24531Cs;
import X.AbstractC29491bX;
import X.AbstractC30911e2;
import X.AbstractC32091gH;
import X.AbstractC32351gh;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.AnonymousClass035;
import X.C11E;
import X.C12060fs;
import X.C12190gF;
import X.C12j;
import X.C16390oZ;
import X.C16450og;
import X.C16460oh;
import X.C18830tq;
import X.C18D;
import X.C19190uS;
import X.C19990vt;
import X.C1Ug;
import X.C1Uh;
import X.C1Uj;
import X.C1V4;
import X.C1VR;
import X.C1VU;
import X.C20650xK;
import X.C223412g;
import X.C2O1;
import X.C2RN;
import X.C31781fj;
import X.ExecutorC32081gG;
import X.InterfaceC11790fN;
import X.InterfaceC16400oa;
import X.InterfaceC17170qF;
import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.os.Handler;
import android.util.Log;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantLock;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@ReactModule(name = "LibraryModule")
/* loaded from: classes.dex */
public final class LibraryModule extends AbstractC16210oG implements C1Ug {
    public static final C19990vt A0B = new C19990vt();
    public long A00;
    public Promise A01;
    public List<? extends C1VR> A02;
    public boolean A03;
    public Throwable A04;
    public final C1V4 A05;
    public final Map<String, Long> A06;
    public final AtomicInteger A07;
    public final ReentrantLock A08;
    public final InterfaceC11790fN A09;
    public final C16460oh A0A;

    @DebugMetadata(c = "com.oculus.react.library.LibraryModule$fetchLibraryItemAsync$1", f = "LibraryModule.kt", l = {370, 380}, m = "invokeSuspend", v = 2)
    /* renamed from: com.oculus.react.library.LibraryModule$fetchLibraryItemAsync$1, reason: invalid class name */
    public final class AnonymousClass1 extends AbstractC29491bX implements C2O1<InterfaceC17170qF, Object> {
        public final /* synthetic */ String $packageName;
        public final /* synthetic */ Promise $promise;
        public Object L$0;
        public Object L$1;
        public int label;
        public final /* synthetic */ LibraryModule this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/react/library/LibraryModule;Ljava/lang/String;Lcom/facebook/react/bridge/Promise;LX/0qF<-Lcom/oculus/react/library/LibraryModule$fetchLibraryItemAsync$1;>;)V */
        public AnonymousClass1(Promise promise, LibraryModule libraryModule, String str, InterfaceC17170qF interfaceC17170qF) {
            super(interfaceC17170qF, 1);
            this.this$0 = libraryModule;
            this.$packageName = str;
            this.$promise = promise;
        }

        @Override // X.C2O1
        public final /* bridge */ /* synthetic */ Object ABE(InterfaceC17170qF interfaceC17170qF) {
            LibraryModule libraryModule = this.this$0;
            String str = this.$packageName;
            return new AnonymousClass1(this.$promise, libraryModule, str, interfaceC17170qF).A02(C2RN.A00);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x00d4, code lost:
    
        r1 = new X.C16450og(r6, new android.os.Handler(), r7);
        r5.A01.registerContentObserver(r6, true, r1);
        r2.add(r1);
     */
    /* JADX WARN: Removed duplicated region for block: B:10:0x0083  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public LibraryModule(X.AbstractC05910Op r14, X.InterfaceC11790fN r15) {
        /*
            Method dump skipped, instructions count: 330
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.library.LibraryModule.<init>(X.0Op, X.0fN):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(com.facebook.react.bridge.Promise r8, com.oculus.react.library.LibraryModule r9, final java.lang.Integer r10, final java.lang.String r11, X.InterfaceC17170qF r12) {
        /*
            r3 = 0
            boolean r0 = r12 instanceof X.C13J
            if (r0 == 0) goto L2e
            r6 = r12
            X.13J r6 = (X.C13J) r6
            int r0 = r6.$t
            if (r0 != r3) goto L2e
            int r2 = r6.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2e
            int r2 = r2 - r1
            r6.A00 = r2
        L17:
            java.lang.Object r0 = r6.A04
            X.0fP r7 = X.EnumC11810fP.A02
            int r1 = r6.A00
            java.lang.String r5 = "packageName"
            r4 = 1
            r3 = 0
            if (r1 == 0) goto L39
            if (r1 != r4) goto L34
            java.lang.Object r8 = r6.A03
            com.facebook.react.bridge.Promise r8 = (com.facebook.react.bridge.Promise) r8
            java.lang.Object r11 = r6.A01
            java.lang.String r11 = (java.lang.String) r11
            goto L5c
        L2e:
            X.13J r6 = new X.13J
            r6.<init>(r9, r12, r3)
            goto L17
        L34:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L39:
            X.AbstractC15950nj.A00(r0)
            X.0Op r2 = X.AbstractC24531Cs.A0B(r9)     // Catch: java.lang.Exception -> L6d
            java.util.concurrent.ConcurrentHashMap r0 = X.C1Uh.A02     // Catch: java.lang.Exception -> L6d
            r0 = 2
            X.25F r1 = new X.25F     // Catch: java.lang.Exception -> L6d
            r1.<init>(r8, r9, r11, r0)     // Catch: java.lang.Exception -> L6d
            r6.A01 = r11     // Catch: java.lang.Exception -> L6d
            r6.A02 = r3     // Catch: java.lang.Exception -> L6d
            r6.A03 = r8     // Catch: java.lang.Exception -> L6d
            r6.A00 = r4     // Catch: java.lang.Exception -> L6d
            X.1UB r0 = new X.1UB     // Catch: java.lang.Exception -> L6d
            r0.<init>()     // Catch: java.lang.Exception -> L6d
            java.lang.Object r0 = X.C1Uh.A03(r2, r6, r0)     // Catch: java.lang.Exception -> L6d
            if (r0 != r7) goto L5f
            return r7
        L5c:
            X.AbstractC15950nj.A00(r0)     // Catch: java.lang.Exception -> L6d
        L5f:
            java.lang.String r0 = (java.lang.String) r0     // Catch: java.lang.Exception -> L6d
            if (r0 != 0) goto L7f
            com.facebook.react.bridge.WritableNativeMap r1 = X.AnonymousClass001.A0O(r5, r11)     // Catch: java.lang.Exception -> L6d
            java.lang.String r0 = "Failed to start install"
            X.C1CU.A00(r8, r1, r0)     // Catch: java.lang.Exception -> L6d
            goto L7f
        L6d:
            r0 = move-exception
            com.facebook.react.bridge.WritableNativeMap r2 = X.AnonymousClass001.A0O(r5, r11)
            java.lang.String r1 = r0.getMessage()
            java.lang.String r0 = "Install error: "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r1)
            X.C1CU.A00(r8, r2, r0)
        L7f:
            X.2RN r7 = X.C2RN.A00
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.library.LibraryModule.A00(com.facebook.react.bridge.Promise, com.oculus.react.library.LibraryModule, java.lang.Integer, java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A01(com.facebook.react.bridge.Promise r8, com.oculus.react.library.LibraryModule r9, java.lang.String r10, X.InterfaceC17170qF r11) {
        /*
            r3 = 4
            boolean r0 = r11 instanceof X.C14T
            if (r0 == 0) goto L2e
            r6 = r11
            X.14T r6 = (X.C14T) r6
            int r0 = r6.$t
            if (r0 != r3) goto L2e
            int r2 = r6.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2e
            int r2 = r2 - r1
            r6.A00 = r2
        L17:
            java.lang.Object r0 = r6.A04
            X.0fP r7 = X.EnumC11810fP.A02
            int r2 = r6.A00
            java.lang.String r5 = "packageName"
            r4 = 1
            r1 = 0
            if (r2 == 0) goto L39
            if (r2 != r4) goto L34
            java.lang.Object r8 = r6.A02
            com.facebook.react.bridge.Promise r8 = (com.facebook.react.bridge.Promise) r8
            java.lang.Object r10 = r6.A01
            java.lang.String r10 = (java.lang.String) r10
            goto L5d
        L2e:
            X.14T r6 = new X.14T
            r6.<init>(r9, r11, r3)
            goto L17
        L34:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L39:
            X.AbstractC15950nj.A00(r0)
            X.0Op r3 = X.AbstractC24531Cs.A0B(r9)     // Catch: java.lang.Exception -> L6e
            java.util.concurrent.ConcurrentHashMap r0 = X.C1Uh.A02     // Catch: java.lang.Exception -> L6e
            r0 = 3
            X.25F r2 = new X.25F     // Catch: java.lang.Exception -> L6e
            r2.<init>(r8, r9, r10, r0)     // Catch: java.lang.Exception -> L6e
            r6.A01 = r10     // Catch: java.lang.Exception -> L6e
            r6.A02 = r8     // Catch: java.lang.Exception -> L6e
            r6.A03 = r1     // Catch: java.lang.Exception -> L6e
            r6.A00 = r4     // Catch: java.lang.Exception -> L6e
            r1 = 2
            X.2LR r0 = new X.2LR     // Catch: java.lang.Exception -> L6e
            r0.<init>(r2, r10, r1)     // Catch: java.lang.Exception -> L6e
            java.lang.Object r0 = X.C1Uh.A03(r3, r6, r0)     // Catch: java.lang.Exception -> L6e
            if (r0 != r7) goto L60
            return r7
        L5d:
            X.AbstractC15950nj.A00(r0)     // Catch: java.lang.Exception -> L6e
        L60:
            java.lang.String r0 = (java.lang.String) r0     // Catch: java.lang.Exception -> L6e
            if (r0 != 0) goto L80
            com.facebook.react.bridge.WritableNativeMap r1 = X.AnonymousClass001.A0O(r5, r10)     // Catch: java.lang.Exception -> L6e
            java.lang.String r0 = "Failed to start reinstall uninstall"
            X.C1CU.A00(r8, r1, r0)     // Catch: java.lang.Exception -> L6e
            goto L80
        L6e:
            r0 = move-exception
            com.facebook.react.bridge.WritableNativeMap r2 = X.AnonymousClass001.A0O(r5, r10)
            java.lang.String r1 = r0.getMessage()
            java.lang.String r0 = "Reinstall error: "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r1)
            X.C1CU.A00(r8, r2, r0)
        L80:
            X.2RN r7 = X.C2RN.A00
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.library.LibraryModule.A01(com.facebook.react.bridge.Promise, com.oculus.react.library.LibraryModule, java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(final com.facebook.react.bridge.Promise r8, com.oculus.react.library.LibraryModule r9, final java.lang.String r10, X.InterfaceC17170qF r11) {
        /*
            r3 = 5
            boolean r0 = r11 instanceof X.C14T
            if (r0 == 0) goto L2e
            r7 = r11
            X.14T r7 = (X.C14T) r7
            int r0 = r7.$t
            if (r0 != r3) goto L2e
            int r2 = r7.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L2e
            int r2 = r2 - r1
            r7.A00 = r2
        L17:
            java.lang.Object r0 = r7.A04
            X.0fP r6 = X.EnumC11810fP.A02
            int r2 = r7.A00
            java.lang.String r5 = "packageName"
            r4 = 1
            r1 = 0
            if (r2 == 0) goto L39
            if (r2 != r4) goto L34
            java.lang.Object r8 = r7.A02
            com.facebook.react.bridge.Promise r8 = (com.facebook.react.bridge.Promise) r8
            java.lang.Object r10 = r7.A01
            java.lang.String r10 = (java.lang.String) r10
            goto L5c
        L2e:
            X.14T r7 = new X.14T
            r7.<init>(r9, r11, r3)
            goto L17
        L34:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        L39:
            X.AbstractC15950nj.A00(r0)
            X.0Op r3 = X.AbstractC24531Cs.A0B(r9)     // Catch: java.lang.Exception -> L6d
            java.util.concurrent.ConcurrentHashMap r0 = X.C1Uh.A02     // Catch: java.lang.Exception -> L6d
            X.1U3 r2 = new X.1U3     // Catch: java.lang.Exception -> L6d
            r2.<init>()     // Catch: java.lang.Exception -> L6d
            r7.A01 = r10     // Catch: java.lang.Exception -> L6d
            r7.A02 = r8     // Catch: java.lang.Exception -> L6d
            r7.A03 = r1     // Catch: java.lang.Exception -> L6d
            r7.A00 = r4     // Catch: java.lang.Exception -> L6d
            r1 = 2
            X.2LR r0 = new X.2LR     // Catch: java.lang.Exception -> L6d
            r0.<init>(r2, r10, r1)     // Catch: java.lang.Exception -> L6d
            java.lang.Object r0 = X.C1Uh.A03(r3, r7, r0)     // Catch: java.lang.Exception -> L6d
            if (r0 != r6) goto L5f
            return r6
        L5c:
            X.AbstractC15950nj.A00(r0)     // Catch: java.lang.Exception -> L6d
        L5f:
            java.lang.String r0 = (java.lang.String) r0     // Catch: java.lang.Exception -> L6d
            if (r0 != 0) goto L7f
            com.facebook.react.bridge.WritableNativeMap r1 = X.AnonymousClass001.A0O(r5, r10)     // Catch: java.lang.Exception -> L6d
            java.lang.String r0 = "Failed to start uninstall"
            X.C1CU.A00(r8, r1, r0)     // Catch: java.lang.Exception -> L6d
            goto L7f
        L6d:
            r0 = move-exception
            com.facebook.react.bridge.WritableNativeMap r2 = X.AnonymousClass001.A0O(r5, r10)
            java.lang.String r1 = r0.getMessage()
            java.lang.String r0 = "Uninstall error: "
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r1)
            X.C1CU.A00(r8, r2, r0)
        L7f:
            X.2RN r6 = X.C2RN.A00
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.library.LibraryModule.A02(com.facebook.react.bridge.Promise, com.oculus.react.library.LibraryModule, java.lang.String, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:15:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x015d  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000e  */
    /* JADX WARN: Type inference failed for: r4v0 */
    /* JADX WARN: Type inference failed for: r4v1, types: [java.lang.AutoCloseable] */
    /* JADX WARN: Type inference failed for: r4v2, types: [X.0oZ, java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A03(com.oculus.react.library.LibraryModule r9, X.InterfaceC17170qF r10) {
        /*
            Method dump skipped, instructions count: 372
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.library.LibraryModule.A03(com.oculus.react.library.LibraryModule, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00bb  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00d5  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0109 A[Catch: all -> 0x0128, TRY_ENTER, TRY_LEAVE, TryCatch #0 {all -> 0x0128, blocks: (B:41:0x00fd, B:42:0x0101, B:45:0x0109, B:46:0x010f, B:48:0x011d, B:50:0x0122), top: B:60:0x00fd, inners: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00c2 A[EDGE_INSN: B:66:0x00c2->B:34:0x00c2 BREAK  A[LOOP:0: B:20:0x004d->B:25:0x0061], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000e  */
    /* JADX WARN: Type inference failed for: r3v4, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A04(com.oculus.react.library.LibraryModule r10, X.InterfaceC17170qF r11) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 318
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.library.LibraryModule.A04(com.oculus.react.library.LibraryModule, X.0qF):java.lang.Object");
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/2O1<-LX/0qF<-TT;>;+Ljava/lang/Object;>;Lcom/facebook/react/bridge/Promise;Ljava/lang/String;Ljava/lang/String;)V */
    private final void A05(final Promise promise, final String str, final String str2, C2O1 c2o1) {
        A06(new InterfaceC16400oa<T>() { // from class: X.1U4
            @Override // X.InterfaceC16400oa
            public final void AES(Throwable th) {
                WritableNativeMap writableNativeMapA0Q;
                C12060fs.A0P(th, 0);
                String str3 = str;
                C18D.A09("LibraryModule", "Unhandled exception in async operation %s", th, str3);
                Promise promise2 = promise;
                String strA0O = AbstractC10410d4.A0O(str3, " failed: ", th.getMessage());
                String str4 = str2;
                if (str4 != null) {
                    writableNativeMapA0Q = AnonymousClass000.A0Q();
                    writableNativeMapA0Q.putString("packageName", str4);
                } else {
                    writableNativeMapA0Q = null;
                }
                promise2.reject("E_LIBRARY_OPERATION_FAILED", strA0O, th, writableNativeMapA0Q);
            }

            @Override // X.InterfaceC16400oa
            public final void AHX(T t) {
            }
        }, str, c2o1);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(LX/2O1<-LX/0qF<-TT;>;+Ljava/lang/Object;>;LX/0oa<TT;>;Ljava/lang/String;)V */
    private final void A06(InterfaceC16400oa interfaceC16400oa, String str, C2O1 c2o1) {
        InterfaceC11790fN interfaceC11790fN = this.A09;
        C19190uS c19190uS = new C19190uS(interfaceC16400oa, str, null, c2o1);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, c19190uS, interfaceC11790fN);
    }

    public static final void A07(LibraryModule libraryModule, Throwable th) {
        ReentrantLock reentrantLock = libraryModule.A08;
        reentrantLock.lock();
        try {
            Promise promise = libraryModule.A01;
            if (promise != null) {
                libraryModule.A01 = null;
                promise.reject("E_LIBRARY_OPERATION_FAILED", th.getMessage(), th);
            } else {
                libraryModule.A04 = th;
            }
        } finally {
            reentrantLock.unlock();
        }
    }

    @Override // X.C1Ug
    public final void AH1() {
    }

    @Override // X.C1Ug
    public final void AH2() {
    }

    @Override // X.AbstractC16210oG
    public final void cancelDownload(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        A05(promise, "LibraryModule::cancelDownload", str, new C20650xK(this, promise, str, null, 2));
    }

    @Override // X.AbstractC16210oG
    public final boolean checkIfAssetExistsInApk(String str, String str2) throws PackageManager.NameNotFoundException, IOException {
        C12060fs.A0P(str2, 1);
        try {
            PackageManager packageManager = AbstractC16150o7.A01(this).getPackageManager();
            if (packageManager == null) {
                C18D.A00("LibraryModule", "PackageManager is null in checkIfAssetExistsInApk method");
                return false;
            }
            C12060fs.A0O(str);
            Resources resourcesForApplication = packageManager.getResourcesForApplication(str);
            C12060fs.A0L(resourcesForApplication);
            String[] list = resourcesForApplication.getAssets().list("");
            if (list != null) {
                return AbstractC11560ex.A0V(Arrays.copyOf(list, list.length)).contains(str2);
            }
            C18D.A00("LibraryModule", "PackageManager resources getAssets method returns null in checkIfAssetExistsInApk method");
            return false;
        } catch (PackageManager.NameNotFoundException | Resources.NotFoundException | IOException e) {
            C18D.A03("LibraryModule", AbstractC10410d4.A0V("Exception while checking if asset ", str2, " exists in package ", str), e);
            return false;
        }
    }

    @Override // X.AbstractC16210oG
    public final void downloadAndInstallAsync(String str, String str2, Promise promise) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        C12060fs.A0P(promise, 2);
        A05(promise, "LibraryModule::downloadAndInstallAsync", str, new C18830tq(promise, this, str, str2, null, 0));
    }

    @Override // X.AbstractC16210oG
    public final void downloadAndInstallNowAsync(String str, String str2, Promise promise) {
        C12060fs.A0W(str, str2, promise);
        A05(promise, "LibraryModule::downloadAndInstallNowAsync", str, new C18830tq(promise, this, str, str2, null, 1));
    }

    @Override // X.AbstractC16210oG
    public final void fetchEntitlementsWithId(String str, Promise promise) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(promise, 1);
        A05(promise, "LibraryModule::fetchEntitlementsWithId", null, new C20650xK(this, promise, str, null, 3));
    }

    @Override // X.AbstractC16210oG
    public final void fetchLibraryAsync(Promise promise) {
        C12060fs.A0P(promise, 0);
        A05(promise, "LibraryModule::fetchLibraryAsync", null, new C12j(promise, this, null));
    }

    @Override // X.AbstractC16210oG
    public final void fetchLibraryItemAsync(String str, Promise promise) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(promise, 1);
        A05(promise, "LibraryModule::fetchLibraryItemAsync", null, new AnonymousClass1(promise, this, str, null));
    }

    @Override // X.AbstractC16210oG
    public final void fixApp(String str, String str2, Promise promise) {
        C12060fs.A0T(str, str2);
        C12060fs.A0P(promise, 2);
        A05(promise, "LibraryModule::fixApp", str, new C18830tq(promise, this, str, str2, null, 2));
    }

    @Override // X.AbstractC16210oG
    public final void forceUninstall(String str, String str2, Promise promise) {
        C12060fs.A0W(str, str2, promise);
        A05(promise, "LibraryModule::forceUninstall", str, new C18830tq(promise, this, str, str2, null, 3));
    }

    @Override // X.AbstractC16210oG
    public final void getInitialLibrary(Promise promise) {
        C12060fs.A0P(promise, 0);
        C16390oZ c16390oZ = new C16390oZ("getInitialLibrary");
        try {
            ReentrantLock reentrantLock = this.A08;
            reentrantLock.lock();
            try {
                List<? extends C1VR> list = this.A02;
                Throwable th = this.A04;
                if (list != null) {
                    promise.resolve(AbstractC18510tD.A00(list));
                    this.A02 = null;
                } else if (th != null) {
                    this.A04 = null;
                    promise.reject("E_LIBRARY_OPERATION_FAILED", th.getMessage(), th);
                } else {
                    this.A01 = promise;
                }
                c16390oZ.close();
            } finally {
                reentrantLock.unlock();
            }
        } finally {
        }
    }

    @Override // X.AbstractC16210oG
    public final void getPermissionInfoAsync(String str, Promise promise) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(promise, 1);
        A06(new C12190gF(promise, 2), "LibraryModule::getPermissionInfoAsync", new C11E(this, str, null, 0));
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        C1V4 c1v4 = this.A05;
        C16460oh c16460oh = this.A0A;
        synchronized (c1v4) {
            List<C16450og> list = (List) c1v4.A03.remove(c16460oh);
            if (list != null) {
                for (C16450og c16450og : list) {
                    c1v4.A01.unregisterContentObserver(c16450og);
                    Handler handler = c16450og.A01;
                    if (handler != null) {
                        handler.removeCallbacksAndMessages(null);
                    }
                }
            }
        }
        if (this.A03) {
            ConcurrentHashMap concurrentHashMap = C1Uh.A02;
            C1Uh.A00.post(new C1Uj(AbstractC24531Cs.A0B(this), this));
        }
    }

    @Override // X.AbstractC16210oG
    public final void isInstalledAsync(String str, Promise promise) {
        C12060fs.A0T(str, promise);
        A05(promise, "LibraryModule::isInstalledAsync", null, new C20650xK(this, promise, str, null, 5));
    }

    @Override // X.AbstractC16210oG
    public final void networkRefreshAsync(Promise promise) {
        C12060fs.A0P(promise, 0);
        A05(promise, "LibraryModule::networkRefreshAsync", null, new C223412g(null, this, promise, null, 1));
    }

    @Override // X.AbstractC16210oG
    public final void reinstall(String str, String str2, Promise promise) {
        C12060fs.A0W(str, str2, promise);
        A05(promise, "LibraryModule::reinstall", str, new C18830tq(promise, this, str, str2, null, 4));
    }

    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:18:0x005c -> B:24:0x006b). Please report as a decompilation issue!!! */
    @Override // X.AbstractC16210oG
    public final void showDownloadFailedLowStorageDialog(String str, Promise promise) {
        String str2;
        C12060fs.A0P(promise, 1);
        AbstractC05910Op abstractC05910Op = super.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        Activity activityA00 = abstractC05910Op.A00();
        Context applicationContext = abstractC05910Op.getApplicationContext();
        try {
        } catch (Exception e) {
            Log.e(str2, AnonymousClass003.A0c("Failed to launch dialog activity intent=", abstractC05910Op), e);
            abstractC05910Op = abstractC05910Op;
        }
        if (activityA00 != null) {
            str2 = "LowStorageDialogActUtil";
            if (activityA00.isFinishing() || activityA00.isDestroyed()) {
                Log.w("LowStorageDialogActUtil", "Cannot launch low storage dialog, activity is finishing or destroyed");
                promise.resolve(null);
            }
            Intent intent = new Intent("com.oculus.action.ACTION_SHOW_DIALOG_LOW_STORAGE");
            intent.addCategory("android.intent.category.DEFAULT");
            if (str != null) {
                intent.putExtra("EXTRA_KEY_PACKAGE_NAME", str);
            }
            activityA00.startActivity(intent);
            abstractC05910Op = intent;
        } else {
            if (applicationContext == null) {
                promise.reject(new Exception("No contexts available, cannot show low storage dialog"));
                return;
            }
            str2 = "LowStorageDialogActUtil";
            Intent intent2 = new Intent();
            AnonymousClass001.A0z(intent2, "com.oculus.vrshell", "com.oculus.vrshell.systemdialog.launchcheck.DownloadFailureLowStorageDialogActivity");
            intent2.addFlags(268435456);
            if (str != null) {
                intent2.putExtra("EXTRA_KEY_PACKAGE_NAME", str);
            }
            applicationContext.startActivity(intent2);
            abstractC05910Op = intent2;
        }
        promise.resolve(null);
    }

    @Override // X.AbstractC16210oG
    public final void uninstall(String str, String str2, Promise promise) {
        C12060fs.A0W(str, str2, promise);
        A05(promise, "LibraryModule::uninstall", str, new C18830tq(promise, this, str, str2, null, 5));
    }

    @Override // X.AbstractC16210oG
    public final void updateRecentActivity(String str) {
        C12060fs.A0P(str, 0);
        A06(new C12190gF(this, 0), "LibraryModule::updateRecentActivity", new C11E(this, str, null, 1));
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public /* synthetic */ LibraryModule(AbstractC05910Op abstractC05910Op, InterfaceC11790fN interfaceC11790fN, int i, AnonymousClass035 anonymousClass035) {
        if ((i & 2) != 0) {
            AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
            interfaceC11790fN = AbstractC11960fg.A01(ExecutorC32081gG.A01);
        }
        this(abstractC05910Op, interfaceC11790fN);
    }
}
