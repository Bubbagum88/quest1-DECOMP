package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1eS, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1eS {
    DEBUG,
    IN_HOUSE,
    PROD;

    public String getReceiverPermission() {
        return equals(PROD) ? "com.facebook.receiver.permission.ACCESS" : String.format("com.facebook.receiver.permission.%s.ACCESS", name().toLowerCase());
    }

    public String getPermission() {
        return String.format("com.facebook.permission.%s.FB_APP_COMMUNICATION", name().toLowerCase());
    }
}
