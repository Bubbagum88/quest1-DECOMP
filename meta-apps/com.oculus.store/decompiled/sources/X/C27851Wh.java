package X;

import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.oculus.deviceconfigclient.shared.ValuePropagationMechanism;

/* renamed from: X.1Wh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27851Wh<Type> {
    public long A00;
    public MobileConfigValueSource A01;
    public C1Wk A02;
    public ValuePropagationMechanism A03;
    public Type A04;
    public Runnable A05;
    public String A06;
    public volatile boolean A07;

    public final int A00() {
        Type type = this.A04;
        int length = type instanceof Boolean ? 1 : ((type instanceof Double) || (type instanceof Long)) ? 8 : type instanceof String ? ((String) type).length() : 0;
        String str = this.A06;
        if (str != null) {
            length += str.length();
        }
        return length + 21;
    }
}
