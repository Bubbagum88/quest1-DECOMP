package X;

import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.DeviceContext;

/* renamed from: X.0Iq, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Iq extends HyperThriftBase.Builder {
    public C0Iq() {
        super(65);
    }

    public final DeviceContext A04() {
        Object[] A03 = A03();
        HyperThriftBase.Builder.A01(A03, 9);
        HyperThriftBase.Builder.A01(A03, 22);
        HyperThriftBase.Builder.A01(A03, 30);
        HyperThriftBase.Builder.A01(A03, 34);
        HyperThriftBase.Builder.A01(A03, 37);
        HyperThriftBase.Builder.A01(A03, 46);
        HyperThriftBase.Builder.A01(A03, 47);
        HyperThriftBase.Builder.A01(A03, 51);
        HyperThriftBase.Builder.A01(A03, 54);
        HyperThriftBase.Builder.A01(A03, 55);
        HyperThriftBase.Builder.A01(A03, 61);
        DeviceContext deviceContext = new DeviceContext();
        deviceContext.A02("com.facebook.messenger.assistant.thrift.DeviceContext", A03);
        return deviceContext;
    }
}
