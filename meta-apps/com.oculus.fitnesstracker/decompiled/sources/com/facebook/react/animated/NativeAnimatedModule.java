package com.facebook.react.animated;

import X.AbstractC01330Di;
import X.AbstractC06200ef;
import X.AbstractC11700tK;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass083;
import X.C01860Id;
import X.C02720Nj;
import X.C03240Qt;
import X.C03s;
import X.C05840du;
import X.C06190ee;
import X.C07E;
import X.C07J;
import X.C0OK;
import X.C0QK;
import X.C0QP;
import X.EnumC05850dv;
import X.EnumC06180ed;
import X.InterfaceC06150eZ;
import X.InterfaceC06550fc;
import X.InterfaceC06750gH;
import android.util.SparseArray;
import com.facebook.react.animated.NativeAnimatedModule;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.react.uimanager.UIManagerModule;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import java.util.concurrent.atomic.AtomicReference;

@ReactModule(name = "NativeAnimatedModule")
/* loaded from: classes.dex */
public final class NativeAnimatedModule extends AbstractC11700tK implements InterfaceC06550fc, InterfaceC06750gH {
    public int A00;
    public int A01;
    public int A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public final C06190ee A06;
    public final C06190ee A07;
    public final C05840du A08;
    public final C0OK A09;
    public final AtomicReference A0A;
    public volatile long A0B;
    public volatile long A0C;

    @Override // X.AbstractC11700tK
    public final void addAnimatedEventToView(double d, final String str, final ReadableMap readableMap) {
        final int i = (int) d;
        A05(i);
        A09(new AbstractC06200ef() { // from class: X.0R0
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(NativeAnimatedModule.this);
            }

            @Override // X.AbstractC06200ef
            public final void A00(C03240Qt c03240Qt) {
                c03240Qt.A0I(i, str, readableMap);
            }
        });
    }

    @Override // X.AbstractC11700tK
    public final void addListener(String str) {
    }

    @Override // X.AbstractC11700tK
    public final void connectAnimatedNodeToView(double d, double d2) {
        int i = (int) d2;
        A05(i);
        A09(new IDxTOperationShape0S0102000(this, (int) d, i, 2));
    }

    @Override // X.AbstractC11700tK
    public final void connectAnimatedNodes(double d, double d2) {
        A09(new IDxTOperationShape0S0102000(this, (int) d, (int) d2, 0));
    }

    @Override // X.AbstractC11700tK
    public final void createAnimatedNode(double d, ReadableMap readableMap) {
        A09(new IDxTOperationShape0S0201000(this, readableMap, (int) d, 2));
    }

    @Override // X.AbstractC11700tK
    public final void disconnectAnimatedNodeFromView(double d, double d2) {
        int i = (int) d2;
        A04(i);
        A09(new IDxTOperationShape0S0102000(this, (int) d, i, 3));
    }

    @Override // X.AbstractC11700tK
    public final void disconnectAnimatedNodes(double d, double d2) {
        A09(new IDxTOperationShape0S0102000(this, (int) d, (int) d2, 1));
    }

    @Override // X.AbstractC11700tK
    public final void dropAnimatedNode(double d) {
        A09(new IDxTOperationShape0S0101000(this, (int) d, 5));
    }

    @Override // X.AbstractC11700tK
    public final void extractAnimatedNodeOffset(double d) {
        A09(new IDxTOperationShape0S0101000(this, (int) d, 1));
    }

    @Override // X.AbstractC11700tK
    public final void finishOperationBatch() {
        this.A03 = true;
        this.A0B++;
    }

    @Override // X.AbstractC11700tK
    public final void flattenAnimatedNodeOffset(double d) {
        A09(new IDxTOperationShape0S0101000(this, (int) d, 0));
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "NativeAnimatedModule";
    }

    @Override // X.AbstractC11700tK
    public final void getValue(double d, Callback callback) {
        A09(new IDxTOperationShape0S0201000(this, callback, (int) d));
    }

    @Override // X.AbstractC11700tK
    public final void removeAnimatedEventFromView(double d, final String str, double d2) {
        final int i = (int) d;
        final int i2 = (int) d2;
        A04(i);
        A09(new AbstractC06200ef() { // from class: X.0Qz
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(NativeAnimatedModule.this);
            }

            @Override // X.AbstractC06200ef
            public final void A00(C03240Qt c03240Qt) {
                c03240Qt.A0H(i, str, i2);
            }
        });
    }

    @Override // X.AbstractC11700tK
    public final void removeListeners(double d) {
    }

    @Override // X.AbstractC11700tK
    public final void restoreDefaultValues(double d) {
        IDxTOperationShape0S0101000 iDxTOperationShape0S0101000 = new IDxTOperationShape0S0101000(this, (int) d, 3);
        ((AbstractC06200ef) iDxTOperationShape0S0101000).A00 = this.A0B;
        this.A07.A01.add(iDxTOperationShape0S0101000);
    }

    @Override // X.AbstractC11700tK
    public final void setAnimatedNodeOffset(double d, double d2) {
        A09(new IDxTOperationShape0S0101010(this, d2, (int) d, 1));
    }

    @Override // X.AbstractC11700tK
    public final void setAnimatedNodeValue(double d, double d2) {
        A09(new IDxTOperationShape0S0101010(this, d2, (int) d, 0));
    }

    @Override // X.AbstractC11700tK
    public final void startAnimatingNode(double d, double d2, final ReadableMap readableMap, final Callback callback) {
        final int i = (int) d;
        final int i2 = (int) d2;
        AbstractC06200ef abstractC06200ef = new AbstractC06200ef() { // from class: X.0R1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(NativeAnimatedModule.this);
            }

            @Override // X.AbstractC06200ef
            public final void A00(C03240Qt c03240Qt) {
                int i3 = i;
                int i4 = i2;
                c03240Qt.A0J(callback, readableMap, i3, i4);
            }
        };
        abstractC06200ef.A00 = -1L;
        this.A06.A01.add(abstractC06200ef);
    }

    @Override // X.AbstractC11700tK
    public final void startListeningToAnimatedNodeValue(double d) {
        final int i = (int) d;
        A09(new IDxTOperationShape0S0201000(new InterfaceC06150eZ() { // from class: X.0Qv
            @Override // X.InterfaceC06150eZ
            public final void A6d(double d2) {
                WritableNativeMap A0A = AnonymousClass000.A0A();
                A0A.putInt(AndroidPanelApp.IPC_COMMAND_AUTOMATION_IDTYPE_TAG, i);
                A0A.putDouble(ConfigStorageCache.PARAM_VALUE_JSON_KEY, d2);
                C0QP reactApplicationContextIfActiveOrWarn = NativeAnimatedModule.this.getReactApplicationContextIfActiveOrWarn();
                if (reactApplicationContextIfActiveOrWarn != null) {
                    C06650ft.A00(reactApplicationContextIfActiveOrWarn).emit("onAnimatedValueUpdate", A0A);
                }
            }
        }, this, i));
    }

    @Override // X.AbstractC11700tK
    public final void startOperationBatch() {
        this.A03 = true;
        this.A0B++;
    }

    @Override // X.AbstractC11700tK
    public final void stopAnimation(double d) {
        A09(new IDxTOperationShape0S0101000(this, (int) d, 2));
    }

    @Override // X.AbstractC11700tK
    public final void stopListeningToAnimatedNodeValue(double d) {
        A09(new IDxTOperationShape0S0101000(this, (int) d, 4));
    }

    @Override // X.AbstractC11700tK
    public final void updateAnimatedNodeConfig(double d, ReadableMap readableMap) {
        A09(new IDxTOperationShape0S0201000(this, readableMap, (int) d, 3));
    }

    private void A09(AbstractC06200ef abstractC06200ef) {
        abstractC06200ef.A00 = this.A0B;
        this.A06.A01.add(abstractC06200ef);
    }

    public final C03240Qt A0B() {
        C0QP reactApplicationContextIfActiveOrWarn;
        AtomicReference atomicReference = this.A0A;
        if (atomicReference.get() == null && (reactApplicationContextIfActiveOrWarn = getReactApplicationContextIfActiveOrWarn()) != null) {
            atomicReference.compareAndSet(null, new C03240Qt(reactApplicationContextIfActiveOrWarn));
        }
        return (C03240Qt) atomicReference.get();
    }

    @Override // X.InterfaceC06750gH
    public final void A27(C0QK c0qk) {
        if (this.A02 == 2) {
            long j = this.A0B - 1;
            if (!this.A03) {
                this.A0C++;
                if (this.A0C - this.A0B > 2) {
                    this.A0B = this.A0C;
                    j = this.A0B;
                }
            }
            this.A07.A00(A0B(), j);
            this.A06.A00(A0B(), j);
        }
    }

    @Override // X.InterfaceC06750gH
    public final void A28(C0QK c0qk) {
        this.A0C++;
    }

    @Override // X.InterfaceC06750gH
    public final void A8Z(C0QK c0qk) {
        C06190ee c06190ee = this.A06;
        if (c06190ee.A01.isEmpty() && c06190ee.A00 == null) {
            C06190ee c06190ee2 = this.A07;
            if (c06190ee2.A01.isEmpty() && c06190ee2.A00 == null) {
                return;
            }
        }
        if (this.A02 != 2) {
            final long j = this.A0B;
            this.A0B = 1 + j;
            final AnonymousClass083 anonymousClass083 = new AnonymousClass083() { // from class: X.0Qx
                @Override // X.AnonymousClass083
                public final void A2O(C0Ag c0Ag) {
                    C06190ee c06190ee3;
                    NativeAnimatedModule nativeAnimatedModule = NativeAnimatedModule.this;
                    c06190ee3 = nativeAnimatedModule.A07;
                    c06190ee3.A00(nativeAnimatedModule.A0B(), j);
                }
            };
            final AnonymousClass083 anonymousClass0832 = new AnonymousClass083() { // from class: X.0Qw
                @Override // X.AnonymousClass083
                public final void A2O(C0Ag c0Ag) {
                    C06190ee c06190ee3;
                    NativeAnimatedModule nativeAnimatedModule = NativeAnimatedModule.this;
                    c06190ee3 = nativeAnimatedModule.A06;
                    c06190ee3.A00(nativeAnimatedModule.A0B(), j);
                }
            };
            final C07E c07e = ((UIManagerModule) c0qk).A02.A05;
            c07e.A04.add(0, new C07J(anonymousClass083, c07e) { // from class: X.0O1
                public final AnonymousClass083 A00;
                public final /* synthetic */ C07E A01;

                {
                    this.A01 = c07e;
                    this.A00 = anonymousClass083;
                }

                @Override // X.C07J
                public final void A2N() {
                    this.A00.A2O(this.A01.A0A);
                }
            });
            c07e.A04.add(new C07J(anonymousClass0832, c07e) { // from class: X.0O1
                public final AnonymousClass083 A00;
                public final /* synthetic */ C07E A01;

                {
                    this.A01 = c07e;
                    this.A00 = anonymousClass0832;
                }

                @Override // X.C07J
                public final void A2N() {
                    this.A00.A2O(this.A01.A0A);
                }
            });
        }
    }

    @Override // X.InterfaceC06550fc
    public final void onHostDestroy() {
        C05840du c05840du = this.A08;
        C01860Id.A02(c05840du);
        c05840du.A02(this.A09, EnumC05850dv.NATIVE_ANIMATED_MODULE);
    }

    @Override // X.InterfaceC06550fc
    public final void onHostPause() {
        C05840du c05840du = this.A08;
        C01860Id.A02(c05840du);
        c05840du.A02(this.A09, EnumC05850dv.NATIVE_ANIMATED_MODULE);
    }

    @Override // X.InterfaceC06550fc
    public final void onHostResume() {
        C05840du c05840du = this.A08;
        C01860Id.A02(c05840du);
        c05840du.A01(this.A09, EnumC05850dv.NATIVE_ANIMATED_MODULE);
    }

    public NativeAnimatedModule(final C0QP c0qp) {
        super(c0qp);
        this.A06 = new C06190ee(this);
        this.A07 = new C06190ee(this);
        this.A0A = new AtomicReference();
        this.A03 = false;
        this.A04 = false;
        this.A05 = false;
        this.A02 = 1;
        this.A00 = 0;
        this.A01 = 0;
        this.A08 = C01860Id.A00();
        this.A09 = new C0OK(c0qp) { // from class: X.0Dt
            @Override // X.C0OK
            public final void A02(long j) {
                C05840du c05840du;
                C05840du c05840du2;
                C0OK c0ok;
                SparseArray sparseArray;
                try {
                    NativeAnimatedModule nativeAnimatedModule = NativeAnimatedModule.this;
                    C03240Qt A0B = nativeAnimatedModule.A0B();
                    if (A0B != null) {
                        SparseArray sparseArray2 = A0B.A04;
                        if (sparseArray2.size() > 0 || A0B.A06.size() > 0) {
                            int i = 0;
                            while (true) {
                                sparseArray = A0B.A06;
                                if (i >= sparseArray.size()) {
                                    break;
                                }
                                A0B.A08.add(sparseArray.valueAt(i));
                                i++;
                            }
                            sparseArray.clear();
                            boolean z = false;
                            for (int i2 = 0; i2 < sparseArray2.size(); i2++) {
                                AbstractC06160ea abstractC06160ea = (AbstractC06160ea) sparseArray2.valueAt(i2);
                                abstractC06160ea.A01(j);
                                A0B.A08.add(abstractC06160ea.A01);
                                if (abstractC06160ea.A03) {
                                    z = true;
                                }
                            }
                            List list = A0B.A08;
                            C03240Qt.A04(A0B, list);
                            list.clear();
                            if (z) {
                                for (int size = sparseArray2.size() - 1; size >= 0; size--) {
                                    AbstractC06160ea abstractC06160ea2 = (AbstractC06160ea) sparseArray2.valueAt(size);
                                    if (abstractC06160ea2.A03) {
                                        if (abstractC06160ea2.A02 != null) {
                                            WritableNativeMap A0A = AnonymousClass000.A0A();
                                            A0A.putBoolean("finished", true);
                                            AnonymousClass001.A0W(abstractC06160ea2.A02, A0A);
                                        } else {
                                            C0QP c0qp2 = A0B.A07;
                                            WritableNativeMap A0A2 = AnonymousClass000.A0A();
                                            A0A2.putInt("animationId", abstractC06160ea2.A00);
                                            A0A2.putBoolean("finished", true);
                                            DeviceEventManagerModule.RCTDeviceEventEmitter A00 = C06650ft.A00(c0qp2);
                                            if (A00 != null) {
                                                A00.emit("onNativeAnimatedModuleAnimationFinished", A0A2);
                                            }
                                        }
                                        sparseArray2.removeAt(size);
                                    }
                                }
                            }
                        }
                    } else {
                        c05840du = nativeAnimatedModule.A08;
                        if (c05840du == null) {
                            return;
                        }
                    }
                    c05840du2 = nativeAnimatedModule.A08;
                    C01860Id.A02(c05840du2);
                    EnumC05850dv enumC05850dv = EnumC05850dv.NATIVE_ANIMATED_MODULE;
                    c0ok = nativeAnimatedModule.A09;
                    c05840du2.A01(c0ok, enumC05850dv);
                } catch (Exception e) {
                    throw new RuntimeException(e);
                }
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void A04(int i) {
        if (AnonymousClass001.A02(i) == 2) {
            this.A00--;
        } else {
            this.A01--;
        }
        int i2 = this.A01;
        if (i2 == 0 && this.A00 > 0 && this.A02 != 2) {
            this.A02 = 2;
        } else {
            if (this.A00 != 0 || i2 <= 0 || this.A02 == 1) {
                return;
            }
            this.A02 = 1;
        }
    }

    private void A05(int i) {
        C0QP A06;
        C0QK A03;
        C0QK A032;
        int A02 = AnonymousClass001.A02(i);
        this.A02 = A02;
        if (A02 == 2) {
            this.A00++;
        } else {
            this.A01++;
        }
        C03240Qt A0B = A0B();
        if (A0B != null) {
            int i2 = this.A02;
            if (!(i2 == 2 ? A0B.A00 : A0B.A01) && (A032 = UIManagerHelper.A03(A0B.A07, i2, true)) != null) {
                ((C02720Nj) ((C03s) A032.getEventDispatcher())).A0B.add(A0B);
                if (i2 == 2) {
                    A0B.A00 = true;
                } else {
                    A0B.A01 = true;
                }
            }
        } else {
            ReactSoftExceptionLogger.logSoftException("NativeAnimatedModule", AnonymousClass001.A0I("initializeLifecycleEventListenersForViewTag could not get NativeAnimatedNodesManager"));
        }
        if ((this.A02 == 2 ? this.A04 : this.A05) || (A06 = AbstractC01330Di.A06(this)) == null || (A03 = UIManagerHelper.A03(A06, this.A02, true)) == null) {
            return;
        }
        A03.addUIManagerEventListener(this);
        if (this.A02 == 2) {
            this.A04 = true;
        } else {
            this.A05 = true;
        }
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void initialize() {
        C0QP reactApplicationContextIfActiveOrWarn = getReactApplicationContextIfActiveOrWarn();
        if (reactApplicationContextIfActiveOrWarn != null) {
            reactApplicationContextIfActiveOrWarn.A08(this);
        }
    }

    @Override // com.facebook.react.bridge.BaseJavaModule, com.facebook.react.bridge.NativeModule, com.facebook.react.turbomodule.core.interfaces.TurboModule
    public final void invalidate() {
        C0QP reactApplicationContextIfActiveOrWarn = getReactApplicationContextIfActiveOrWarn();
        if (reactApplicationContextIfActiveOrWarn != null) {
            reactApplicationContextIfActiveOrWarn.A09(this);
        }
    }

    @Override // X.AbstractC11700tK
    public final void queueAndExecuteBatchedOperations(ReadableArray readableArray) {
        int size = readableArray.size();
        int i = 0;
        while (i < size) {
            int i2 = i + 1;
            switch (EnumC06180ed.fromId(readableArray.getInt(i)).ordinal()) {
                case 0:
                case 1:
                case 5:
                case 6:
                case 9:
                case 10:
                case 14:
                    i = i2 + 2;
                    break;
                case 2:
                case 3:
                case 4:
                case 8:
                case 11:
                case 12:
                case 15:
                case 16:
                case 19:
                case 20:
                    i = i2 + 1;
                    break;
                case 7:
                case 18:
                    i = i2 + 3;
                    break;
                case 13:
                    int i3 = i2 + 1;
                    i = i3 + 1;
                    A05(readableArray.getInt(i3));
                    break;
                case 17:
                    A05(readableArray.getInt(i2));
                    i = i2 + 1 + 1 + 1;
                    break;
                default:
                    throw AnonymousClass000.A0E("Batch animation execution op: fetching viewTag: unknown op code");
            }
        }
        startOperationBatch();
        IDxTOperationShape0S0201000 iDxTOperationShape0S0201000 = new IDxTOperationShape0S0201000(this, readableArray, size);
        ((AbstractC06200ef) iDxTOperationShape0S0201000).A00 = -1L;
        this.A06.A01.add(iDxTOperationShape0S0201000);
        finishOperationBatch();
    }
}
