package kotlin;

import com.oculus.ocms.net_nodi.OculusUserAgent;

/* JADX WARN: Enum class init method not found */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.1w8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1w8 {
    public static String A00(Integer num) {
        if (num == null) {
            return OculusUserAgent.nullString;
        }
        switch (num.intValue()) {
            case 1:
                return "PREPARED";
            case 2:
                return "STARTED";
            default:
                return "STOPPED";
        }
    }
}
