package com.oculus.graphql.oculus.privacy;

import X.C1WX;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryImpl;

/* loaded from: classes2.dex */
public final class PrivacySocialBlockedUsersQuery {

    public interface Builder extends C1WX {
        Builder setCountPerPage(Integer num);

        Builder setCursor(String str);
    }

    public static Builder create() {
        return new PrivacySocialBlockedUsersQueryImpl.Builder();
    }
}
