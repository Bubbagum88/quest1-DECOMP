package com.facebook.react.bridge;

import X.C03170Qb;
import X.C0QV;
import X.C0fQ;
import X.InterfaceC06460fM;
import com.facebook.react.bridge.Arguments;

/* loaded from: classes.dex */
public class IDxAExtractorShape2S0000000 extends C0fQ {
    public final int A00;

    public IDxAExtractorShape2S0000000(int i) {
        this.A00 = i;
    }

    @Override // X.C0fQ
    public final int A00() {
        return this.A00 != 0 ? 1 : 2;
    }

    @Override // X.C0fQ
    public final /* bridge */ /* synthetic */ Object A01(final InterfaceC06460fM interfaceC06460fM, ReadableArray readableArray, int i) {
        switch (this.A00) {
            case 0:
                C0fQ c0fQ = C0QV.A0B;
                return new PromiseImpl((Callback) c0fQ.A01(interfaceC06460fM, readableArray, i), (Callback) c0fQ.A01(interfaceC06460fM, readableArray, i + 1));
            case 1:
                return Boolean.valueOf(readableArray.getBoolean(i));
            case 2:
                return Double.valueOf(readableArray.getDouble(i));
            case 3:
                return Float.valueOf((float) readableArray.getDouble(i));
            case 4:
                return Integer.valueOf((int) readableArray.getDouble(i));
            case 5:
                return readableArray.getString(i);
            case 6:
                return readableArray.getArray(i);
            case 7:
                C03170Qb c03170Qb = (C03170Qb) C03170Qb.A02.A18();
                if (c03170Qb == null) {
                    c03170Qb = new C03170Qb();
                }
                c03170Qb.A01 = readableArray;
                c03170Qb.A00 = i;
                return c03170Qb;
            case 8:
                return readableArray.getMap(i);
            case 9:
                if (readableArray.isNull(i)) {
                    return null;
                }
                final int i2 = (int) readableArray.getDouble(i);
                return new Callback(interfaceC06460fM, i2) { // from class: X.0Qj
                    public boolean A00 = false;
                    public final int A01;
                    public final InterfaceC06460fM A02;

                    @Override // com.facebook.react.bridge.Callback
                    public final void invoke(Object... objArr) {
                        if (this.A00) {
                            throw AnonymousClass001.A0I("Illegal callback invocation from native module. This callback type only permits a single invocation from native code.");
                        }
                        this.A02.invokeCallback(this.A01, Arguments.fromJavaArgs(objArr));
                        this.A00 = true;
                    }

                    {
                        this.A02 = interfaceC06460fM;
                        this.A01 = i2;
                    }
                };
            default:
                return super.A01(interfaceC06460fM, readableArray, i);
        }
    }
}
