package X;

import com.oculus.deviceconfigclient.shared.ValuePropagationMechanism;

/* JADX WARN: $VALUES field not found */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.1Wc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC27801Wc {
    public final EnumC27891Wm mCacheUpdateMode;
    public final C1Wk mSource;
    public final ValuePropagationMechanism mValuePropagationMechanism;
    public static final EnumC27801Wc A01 = new EnumC27801Wc(null, C1Wk.SERVICE_FETCH, ValuePropagationMechanism.FETCH, "FETCH", 0);
    public static final EnumC27801Wc A02 = new EnumC27801Wc(EnumC27891Wm.ReturnedValueAndSerialization, C1Wk.SERVICE_GET, ValuePropagationMechanism.GET_DEVICE, "GET_DEVICE", 1);
    public static final EnumC27801Wc A00 = new EnumC27801Wc(EnumC27891Wm.ReturnedValueAndNoSerialization, C1Wk.DEFAULT_VALUE, ValuePropagationMechanism.NONE, "DEFAULT", 2);

    public EnumC27801Wc(EnumC27891Wm enumC27891Wm, C1Wk c1Wk, ValuePropagationMechanism valuePropagationMechanism, String str, int i) {
        this.mCacheUpdateMode = enumC27891Wm;
        this.mSource = c1Wk;
        this.mValuePropagationMechanism = valuePropagationMechanism;
    }
}
