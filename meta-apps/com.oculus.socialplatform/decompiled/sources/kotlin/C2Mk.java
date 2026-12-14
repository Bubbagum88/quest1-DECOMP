package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.graphql.facebook.calls.FriendRequestCancelRefValue;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Mk, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2Mk {
    NONE(FriendRequestCancelRefValue.NONE),
    STRING(Constants.STRING_TYPE_JSON_VALUE),
    INT("integer");

    public static final int DEFAULT_INT_KEY = Integer.MIN_VALUE;
    public static final String DEFAULT_STRING_KEY = "_UL_NONE";
    public final String value;

    public String getValue() {
        return this.value;
    }

    C2Mk(String str) {
        this.value = str;
    }
}
