package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0003\"\u0014\u0010\u0000\u001a\u00020\u0001X\u0080\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0002\u0010\u0003¨\u0006\u0004"}, d2 = {"ANDROID_DETECTED", "", "getANDROID_DETECTED", "()Z", "kotlinx-coroutines-core"}, k = 2, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* renamed from: X.Nu, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0166Nu {
    public static final boolean A00;

    static {
        Object ez;
        try {
            ez = Class.forName("android.os.Build");
        } catch (Throwable th) {
            ez = new Ez(th);
        }
        A00 = ez instanceof Ez ? false : true;
    }
}
