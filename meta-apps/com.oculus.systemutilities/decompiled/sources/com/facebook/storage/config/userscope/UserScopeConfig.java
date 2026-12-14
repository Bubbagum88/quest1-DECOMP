package com.facebook.storage.config.userscope;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.storage.config.cask.CaskPluginData;
import java.util.Arrays;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UserScopeConfig extends CaskPluginData {
    public final boolean hasUserIdentifierInPath;
    public final boolean isAccountScoped;
    public final boolean isUserScoped;
    public final boolean keepDataBetweenSessions;
    public final boolean keepDataOnAccountRemoval;
    public static final UserScopeConfig LOGGED_IN_USER = new UserScopeConfig(true, false, true, false, false);
    public static final UserScopeConfig LOGGED_IN_USER__UNDERLYING_ACCOUNT = new UserScopeConfig(true, true, true, false, false);
    public static final UserScopeConfig LOGGED_IN_USER__UNDERLYING_ACCOUNT_UNSAFELY = new UserScopeConfig(true, true, false, false, false);
    public static final UserScopeConfig NOT_SCOPED = new UserScopeConfig(false, false, false, false, false);
    public static final UserScopeConfig LOGGED_IN_USER__KEEP_DATA_ON_LOGOUT = new UserScopeConfig(true, false, true, true, false);
    public static final UserScopeConfig LOGGED_IN_USER__UNSAFELY = new UserScopeConfig(true, false, false, false, false);
    public static final UserScopeConfig LOGGED_IN_USER__KEEP_DATA_PERMANENTLY = new UserScopeConfig(true, false, true, true, true);

    private UserScopeConfig(boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        this.isUserScoped = z;
        this.isAccountScoped = z2;
        this.hasUserIdentifierInPath = z3;
        this.keepDataBetweenSessions = z4;
        this.keepDataOnAccountRemoval = z5;
    }

    public final boolean equals(@Nullable Object obj) {
        if (obj instanceof UserScopeConfig) {
            UserScopeConfig userScopeConfig = (UserScopeConfig) obj;
            if (userScopeConfig.hasUserIdentifierInPath == this.hasUserIdentifierInPath && userScopeConfig.isUserScoped == this.isUserScoped && userScopeConfig.isAccountScoped == this.isAccountScoped && userScopeConfig.keepDataBetweenSessions == this.keepDataBetweenSessions && userScopeConfig.keepDataOnAccountRemoval == this.keepDataOnAccountRemoval) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new boolean[]{this.hasUserIdentifierInPath, this.isUserScoped, this.isAccountScoped, this.keepDataBetweenSessions, this.keepDataOnAccountRemoval});
    }
}
