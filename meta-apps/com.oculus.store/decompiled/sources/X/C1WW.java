package X;

import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.oculus.deviceconfigclient.shared.ValuePropagationMechanism;

/* renamed from: X.1WW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WW<Type> {
    public C27851Wh<Type> A00;
    public C27851Wh<Type> A01;
    public boolean A02 = false;
    public final boolean A03;

    /* JADX WARN: Incorrect types in method signature: (TType;Ljava/lang/String;ZLX/1Wk;JLcom/facebook/mobileconfig/factory/MobileConfigValueSource;Lcom/oculus/deviceconfigclient/shared/ValuePropagationMechanism;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C1WW(MobileConfigValueSource mobileConfigValueSource, C1Wk c1Wk, ValuePropagationMechanism valuePropagationMechanism, Object obj, String str, long j, boolean z) {
        Runnable runnable = new Runnable() { // from class: X.1XF
            public static final String __redex_internal_original_name = "ValueLoggingIdPair$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
            }
        };
        C27851Wh<Type> c27851Wh = new C27851Wh<>();
        c27851Wh.A07 = false;
        c27851Wh.A04 = obj;
        c27851Wh.A06 = str;
        c27851Wh.A00 = j;
        c27851Wh.A02 = c1Wk;
        c27851Wh.A01 = mobileConfigValueSource;
        c27851Wh.A03 = valuePropagationMechanism;
        c27851Wh.A05 = runnable;
        this.A01 = c27851Wh;
        Runnable runnable2 = new Runnable() { // from class: X.1XF
            public static final String __redex_internal_original_name = "ValueLoggingIdPair$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
            }
        };
        C27851Wh<Type> c27851Wh2 = new C27851Wh<>();
        c27851Wh2.A07 = false;
        c27851Wh2.A04 = obj;
        c27851Wh2.A06 = str;
        c27851Wh2.A00 = j;
        c27851Wh2.A02 = c1Wk;
        c27851Wh2.A01 = mobileConfigValueSource;
        c27851Wh2.A03 = valuePropagationMechanism;
        c27851Wh2.A05 = runnable2;
        this.A00 = c27851Wh2;
        this.A03 = z;
    }

    public final String A00() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ValueToReturn: ");
        C27851Wh<Type> c27851Wh = this.A01;
        sbA0o.append(c27851Wh.A04);
        sbA0o.append("\nValueForSerialization: ");
        sbA0o.append(this.A00.A04);
        sbA0o.append("\n");
        sbA0o.append(c27851Wh.A07 ? "Value was accessed: yes\n" : "Value was accessed: no\n");
        sbA0o.append("Source: ");
        sbA0o.append(c27851Wh.A02);
        sbA0o.append("\n");
        sbA0o.append(this.A02 ? "Updated on the fly: yes\n" : "Updated on the fly: no\n");
        sbA0o.append(this.A03 ? "ParamType: session-less\n" : "ParamType: session-based\n");
        sbA0o.append("LoggingId: ");
        sbA0o.append(c27851Wh.A06);
        sbA0o.append("\nServerEvalTimestamp: ");
        sbA0o.append(c27851Wh.A00);
        sbA0o.append("\nMobileConfigValueSource: ");
        sbA0o.append(c27851Wh.A01);
        sbA0o.append("\nPropagationMechanism: ");
        return AnonymousClass001.A0f(c27851Wh.A03, sbA0o);
    }

    /* JADX WARN: Incorrect types in method signature: (TType;Ljava/lang/String;JLX/1Wk;Lcom/facebook/mobileconfig/factory/MobileConfigValueSource;Lcom/oculus/deviceconfigclient/shared/ValuePropagationMechanism;)Z */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A01(com.facebook.mobileconfig.factory.MobileConfigValueSource r5, X.C1Wk r6, com.oculus.deviceconfigclient.shared.ValuePropagationMechanism r7, java.lang.Object r8, java.lang.String r9, long r10) {
        /*
            r4 = this;
            X.1Wh<Type> r2 = r4.A00
            Type r0 = r2.A04
            boolean r0 = X.AbstractC006402v.A00(r0, r8)
            if (r0 == 0) goto L25
            java.lang.String r0 = r2.A06
            boolean r0 = X.AbstractC006402v.A00(r0, r9)
            if (r0 == 0) goto L25
            long r0 = r2.A00
            int r3 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r3 != 0) goto L25
            X.1Wk r0 = r2.A02
            if (r0 != r6) goto L25
            com.facebook.mobileconfig.factory.MobileConfigValueSource r0 = r2.A01
            if (r0 != r5) goto L25
            com.oculus.deviceconfigclient.shared.ValuePropagationMechanism r1 = r2.A03
            r0 = 1
            if (r1 == r7) goto L26
        L25:
            r0 = 0
        L26:
            r1 = r0 ^ 1
            if (r0 != 0) goto L39
            r0 = 0
            r2.A06 = r9
            r2.A04 = r8
            r2.A00 = r10
            r2.A02 = r6
            r2.A01 = r5
            r2.A03 = r7
            r2.A07 = r0
        L39:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1WW.A01(com.facebook.mobileconfig.factory.MobileConfigValueSource, X.1Wk, com.oculus.deviceconfigclient.shared.ValuePropagationMechanism, java.lang.Object, java.lang.String, long):boolean");
    }
}
