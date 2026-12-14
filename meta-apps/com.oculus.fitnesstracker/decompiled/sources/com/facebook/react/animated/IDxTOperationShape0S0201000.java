package com.facebook.react.animated;

import X.AbstractC06200ef;
import X.AnonymousClass000;
import X.C000200j;
import X.C03240Qt;
import X.C0Ql;
import X.C0eY;
import X.EnumC06180ed;
import X.InterfaceC06150eZ;
import com.facebook.react.animated.IDxTOperationShape0S0201000;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* loaded from: classes.dex */
public class IDxTOperationShape0S0201000 extends AbstractC06200ef {
    public int A00;
    public Object A01;
    public Object A02;
    public final int A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxTOperationShape0S0201000(NativeAnimatedModule nativeAnimatedModule, ReadableMap readableMap, int i, int i2) {
        super(nativeAnimatedModule);
        this.A03 = i2;
        this.A01 = nativeAnimatedModule;
        this.A00 = i;
        this.A02 = readableMap;
    }

    @Override // X.AbstractC06200ef
    public final void A00(C03240Qt c03240Qt) {
        switch (this.A03) {
            case 0:
                c03240Qt.A0E(this.A00, (Callback) this.A02);
                return;
            case 1:
                NativeAnimatedModule nativeAnimatedModule = (NativeAnimatedModule) this.A01;
                nativeAnimatedModule.getReactApplicationContextIfActiveOrWarn();
                int i = 0;
                while (i < this.A00) {
                    ReadableArray readableArray = (ReadableArray) this.A02;
                    int i2 = i + 1;
                    switch (EnumC06180ed.fromId(readableArray.getInt(i))) {
                        case OP_CODE_CREATE_ANIMATED_NODE:
                            int i3 = i2 + 1;
                            i = i3 + 1;
                            c03240Qt.A0F(readableArray.getInt(i2), readableArray.getMap(i3));
                            break;
                        case OP_CODE_UPDATE_ANIMATED_NODE_CONFIG:
                            int i4 = i2 + 1;
                            i = i4 + 1;
                            c03240Qt.A0G(readableArray.getInt(i2), readableArray.getMap(i4));
                            break;
                        case OP_CODE_GET_VALUE:
                            i = i2 + 1;
                            c03240Qt.A0E(readableArray.getInt(i2), null);
                            break;
                        case OP_START_LISTENING_TO_ANIMATED_NODE_VALUE:
                            i = i2 + 1;
                            final int i5 = readableArray.getInt(i2);
                            InterfaceC06150eZ interfaceC06150eZ = new InterfaceC06150eZ() { // from class: X.0Qy
                                @Override // X.InterfaceC06150eZ
                                public final void A6d(double d) {
                                    WritableNativeMap A0A = AnonymousClass000.A0A();
                                    A0A.putInt(AndroidPanelApp.IPC_COMMAND_AUTOMATION_IDTYPE_TAG, i5);
                                    A0A.putDouble(ConfigStorageCache.PARAM_VALUE_JSON_KEY, d);
                                    C0QP reactApplicationContextIfActiveOrWarn = ((AbstractC01330Di) IDxTOperationShape0S0201000.this.A01).getReactApplicationContextIfActiveOrWarn();
                                    if (reactApplicationContextIfActiveOrWarn != null) {
                                        C06650ft.A00(reactApplicationContextIfActiveOrWarn).emit("onAnimatedValueUpdate", A0A);
                                    }
                                }
                            };
                            C0eY A00 = C03240Qt.A00(c03240Qt, i5);
                            if (A00 != null && (A00 instanceof C0Ql)) {
                                ((C0Ql) A00).A02 = interfaceC06150eZ;
                                break;
                            } else {
                                throw C000200j.A01("startListeningToAnimatedNodeValue: Animated node [", "] does not exist, or is not a 'value' node", i5);
                            }
                        case OP_STOP_LISTENING_TO_ANIMATED_NODE_VALUE:
                            i = i2 + 1;
                            int i6 = readableArray.getInt(i2);
                            C0eY A002 = C03240Qt.A00(c03240Qt, i6);
                            if (A002 != null && (A002 instanceof C0Ql)) {
                                ((C0Ql) A002).A02 = null;
                                break;
                            } else {
                                throw C000200j.A01("startListeningToAnimatedNodeValue: Animated node [", "] does not exist, or is not a 'value' node", i6);
                            }
                        case OP_CODE_CONNECT_ANIMATED_NODES:
                            int i7 = i2 + 1;
                            i = i7 + 1;
                            c03240Qt.A0B(readableArray.getInt(i2), readableArray.getInt(i7));
                            break;
                        case OP_CODE_DISCONNECT_ANIMATED_NODES:
                            int i8 = i2 + 1;
                            i = i8 + 1;
                            c03240Qt.A0D(readableArray.getInt(i2), readableArray.getInt(i8));
                            break;
                        case OP_CODE_START_ANIMATING_NODE:
                            int i9 = i2 + 1;
                            int i10 = i9 + 1;
                            i = i10 + 1;
                            c03240Qt.A0J(null, readableArray.getMap(i10), readableArray.getInt(i2), readableArray.getInt(i9));
                            break;
                        case OP_CODE_STOP_ANIMATION:
                            i = i2 + 1;
                            c03240Qt.A08(readableArray.getInt(i2));
                            break;
                        case OP_CODE_SET_ANIMATED_NODE_VALUE:
                        case OP_CODE_SET_ANIMATED_NODE_OFFSET:
                            int i11 = i2 + 1;
                            i = i11 + 1;
                            c03240Qt.A09(readableArray.getInt(i2), readableArray.getDouble(i11));
                            break;
                        case OP_CODE_FLATTEN_ANIMATED_NODE_OFFSET:
                            i = i2 + 1;
                            c03240Qt.A06(readableArray.getInt(i2));
                            break;
                        case OP_CODE_EXTRACT_ANIMATED_NODE_OFFSET:
                            i = i2 + 1;
                            c03240Qt.A05(readableArray.getInt(i2));
                            break;
                        case OP_CODE_CONNECT_ANIMATED_NODE_TO_VIEW:
                            int i12 = i2 + 1;
                            i = i12 + 1;
                            c03240Qt.A0A(readableArray.getInt(i2), readableArray.getInt(i12));
                            break;
                        case OP_CODE_DISCONNECT_ANIMATED_NODE_FROM_VIEW:
                            int i13 = i2 + 1;
                            int i14 = readableArray.getInt(i2);
                            i = i13 + 1;
                            int i15 = readableArray.getInt(i13);
                            nativeAnimatedModule.A04(i15);
                            c03240Qt.A0C(i14, i15);
                            break;
                        case OP_CODE_RESTORE_DEFAULT_VALUES:
                            i = i2 + 1;
                            c03240Qt.A07(readableArray.getInt(i2));
                            break;
                        case OP_CODE_DROP_ANIMATED_NODE:
                            i = i2 + 1;
                            int i16 = readableArray.getInt(i2);
                            c03240Qt.A05.remove(i16);
                            c03240Qt.A06.remove(i16);
                            break;
                        case OP_CODE_ADD_ANIMATED_EVENT_TO_VIEW:
                            int i17 = i2 + 1;
                            int i18 = i17 + 1;
                            i = i18 + 1;
                            c03240Qt.A0I(readableArray.getInt(i2), readableArray.getString(i17), readableArray.getMap(i18));
                            break;
                        case OP_CODE_REMOVE_ANIMATED_EVENT_FROM_VIEW:
                            int i19 = i2 + 1;
                            int i20 = readableArray.getInt(i2);
                            nativeAnimatedModule.A04(i20);
                            int i21 = i19 + 1;
                            i = i21 + 1;
                            c03240Qt.A0H(i20, readableArray.getString(i19), readableArray.getInt(i21));
                            break;
                        case OP_CODE_ADD_LISTENER:
                        case OP_CODE_REMOVE_LISTENERS:
                            i = i2 + 1;
                            break;
                        default:
                            throw AnonymousClass000.A0E("Batch animation execution op: unknown op code");
                    }
                }
                return;
            case 2:
                c03240Qt.A0F(this.A00, (ReadableMap) this.A02);
                return;
            case 3:
                c03240Qt.A0G(this.A00, (ReadableMap) this.A02);
                return;
            default:
                int i22 = this.A00;
                InterfaceC06150eZ interfaceC06150eZ2 = (InterfaceC06150eZ) this.A02;
                C0eY A003 = C03240Qt.A00(c03240Qt, i22);
                if (A003 == null || !(A003 instanceof C0Ql)) {
                    throw C000200j.A01("startListeningToAnimatedNodeValue: Animated node [", "] does not exist, or is not a 'value' node", i22);
                }
                ((C0Ql) A003).A02 = interfaceC06150eZ2;
                return;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxTOperationShape0S0201000(InterfaceC06150eZ interfaceC06150eZ, NativeAnimatedModule nativeAnimatedModule, int i) {
        super(nativeAnimatedModule);
        this.A03 = 4;
        this.A01 = nativeAnimatedModule;
        this.A00 = i;
        this.A02 = interfaceC06150eZ;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxTOperationShape0S0201000(NativeAnimatedModule nativeAnimatedModule, Callback callback, int i) {
        super(nativeAnimatedModule);
        this.A03 = 0;
        this.A01 = nativeAnimatedModule;
        this.A00 = i;
        this.A02 = callback;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxTOperationShape0S0201000(NativeAnimatedModule nativeAnimatedModule, ReadableArray readableArray, int i) {
        super(nativeAnimatedModule);
        this.A03 = 1;
        this.A01 = nativeAnimatedModule;
        this.A00 = i;
        this.A02 = readableArray;
    }
}
