package com.facebook.common.errorreporting;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SoftErrorAllowedCategory {
    public static final String EXECUTOR_SOFT_ERROR_VC_INJECT_CATEGORY = "IllegalViewerContextAccessInExecutor";
    public static final String GRAPHQL_EMPTY_TOKEN = "GraphQLEmptyTokenException";
    public static final String GRAPHQL_NULL_VIEWER_CONTEXT = "GraphQLNullViewerContextException";
    public static final String GRAPHQL_SERVICEJNI_NULL_TOKEN = "GraphQLServiceJNINullTokenException";
    public static final String QPL = "qpl";
    public static final String QPL_CONFIG = "QPLConfig";
    public static final String QPL_LEGACY_FAIL_HARDER = "IMPACT_LEGACY_FAIL_HARDER::qpl";
    public static final String QPL_PROVIDER_MEMORY_STATS = "qpl.provider.memory_stats";
    public static final String QPL_PROVIDER_REENTRY = "qpl_provider_reentry";
    public static final String TIGON_AUTHED_INVALID_TOKEN = "NativeFBAuthedWithClientTokenTigonServiceHolder";
    public static final String TIGON_INVALID_TOKEN = "NativeFBAuthedTigonServiceHolder";
    public static final String TIGON_NULL_TOKEN = "NativeFBTigonNullTokenException";
    public static final String TIGON_NULL_TOKEN_IN_SESSION = "NativeFBTigonNullTokenInSessionException";
    public static final String TIGON_NULL_VC = "NativeFBTigonNullViewerContext";
    public static final String TIGON_NULL_VC_IN_SESSION = "NativeFBTigonNullVCInSessionException";
    public static final String TIGON_USER_ID_MISMATCH = "NativeFBTigonUserIdMismatchException";
    public static final String USER_DATA_INJECTION_ON_NON_UI_THREAD = "UsageOnNonUIThread";
    public static final String USER_SCOPE_INCORRECT_USER_ID = "UserScopeIncorrectUserId";
    public static final String USER_SCOPE_MISMATCH_USER_ID = "UserScopeMismatchedUserId";
    public static final String USER_SESSION_FROM_BUNDLE_ID_MISMATCH = "UserSessionFromBundleIdMismatch";
    public static final String USER_SESSION_WITHOUT_BUNDLE_ID_MISMATCH = "UserSessionWithoutBundleIdMismatch";
}
