package X;

import android.content.Context;
import com.oculus.deviceconfigclient.MDCGetPolicy;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.1Wq, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Wq extends AbstractRunnableC27641Vc {
    public static final MDCGetPolicy A02;
    public static final List<C27941Ws<? extends Object>> A03;
    public static final List<C27941Ws<? extends Object>> A04;
    public static final String __redex_internal_original_name = "NeedleCheck";
    public final C1WJ A00;
    public final EnumC27931Wr A01;

    static {
        MDCGetPolicy mDCGetPolicy = new MDCGetPolicy(EnumC27921Wp.ANY_SERVER_VALUE_OK, 1000);
        A02 = mDCGetPolicy;
        A04 = Arrays.asList(new C27941Ws(null, new C2Fs(0), true, "getBoolean", "mdcc_needle_check:boolean_1"), new C27941Ws(null, new C2Fs(17), false, "getBoolean", "mdcc_needle_check:boolean_1_false"), new C27941Ws(null, new C2Fs(1), 1L, "getLong", "mdcc_needle_check:long_1"), new C27941Ws(null, new C2Fs(2), Double.valueOf(0.1d), "getDouble", "mdcc_needle_check:double_1"), new C27941Ws(null, new C2Fs(3), "some string 1", "getString", "mdcc_needle_check:string_1"));
        A03 = Arrays.asList(new C27941Ws(null, new C2Fs(4), true, "getBoolean", "mdcc_needle_check:boolean_2"), new C27941Ws(null, new C2Fs(5), false, "getBoolean", "mdcc_needle_check:boolean_2_false"), new C27941Ws(null, new C2Fs(6), 2L, "getLong", "mdcc_needle_check:long_2"), new C27941Ws(null, new C2Fs(7), Double.valueOf(0.2d), "getDouble", "mdcc_needle_check:double_2"), new C27941Ws(null, new C2Fs(8), "some string 2", "getString", "mdcc_needle_check:string_2"), new C27941Ws(null, new C2Fs(9), true, "getDeviceBoolean", "mdcc_needle_check:boolean_3"), new C27941Ws(null, new C2Fs(10), 3L, "getDeviceLong", "mdcc_needle_check:long_3"), new C27941Ws(null, new C2Fs(11), Double.valueOf(0.3d), "getDeviceDouble", "mdcc_needle_check:double_3"), new C27941Ws(null, new C2Fs(12), "some string 3", "getDeviceString", "mdcc_needle_check:string_3"), new C27941Ws(mDCGetPolicy, new C2Fs(13), true, "getServerBoolean", "mdcc_needle_check:boolean_4"), new C27941Ws(mDCGetPolicy, new C2Fs(14), 4L, "getServerLong", "mdcc_needle_check:long_4"), new C27941Ws(mDCGetPolicy, new C2Fs(15), Double.valueOf(0.4d), "getServerDouble", "mdcc_needle_check:double_4"), new C27941Ws(mDCGetPolicy, new C2Fs(16), "some string 4", "getServerString", "mdcc_needle_check:string_4"));
    }

    public C1Wq(Context context, C1WJ c1wj, EnumC27931Wr enumC27931Wr) {
        super(context);
        this.A00 = c1wj;
        this.A01 = enumC27931Wr;
    }
}
