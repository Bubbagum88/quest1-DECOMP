package com.oculus.panelapp.settings.sections.privacy;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.internal.Preconditions;
import com.facebook.graphql.query.interfaces.IGraphQLResult;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.google.common.util.concurrent.FutureCallback;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.oculus.calls.OCPrivacyBaseState;
import com.oculus.graphql.oculus.calls.OCPrivacyConcept;
import com.oculus.graphql.oculus.calls.OCSetPrivacyMutationSource;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;
import com.oculus.graphql.oculus.calls.PrivacyInfo;
import com.oculus.graphql.oculus.calls.UserUnblockData;
import com.oculus.graphql.oculus.enums.GraphQLPrivacyAudienceBaseState;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.graphql.oculus.privacy.LinkedIdentitiesQuery;
import com.oculus.graphql.oculus.privacy.LinkedIdentitiesResponse;
import com.oculus.graphql.oculus.privacy.PrivacyAutoFollowQuery;
import com.oculus.graphql.oculus.privacy.PrivacyAutoFollowResponse;
import com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityQuery;
import com.oculus.graphql.oculus.privacy.PrivacyDiscoverabilityResponse;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQueryResponse;
import com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation;
import com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutationResponse;
import com.oculus.graphql.oculus.privacy.PrivateProfileMutation;
import com.oculus.graphql.oculus.privacy.PrivateProfileMutationResponse;
import com.oculus.graphql.oculus.privacy.PrivateProfileQuery;
import com.oculus.graphql.oculus.privacy.PrivateProfileResponse;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Optional;
import java.util.UUID;
import java.util.function.Function;
import java.util.stream.Collectors;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialConnectionGraphQLUtil {
    private static final String GRAPH_API_ENDPOINT = "https://graph.oculus.com";
    private static final String PATH_GRAPHQL = "graphql";
    private static final String TAG = "SocialConnectionGraphQLUtil";

    public static FutureCallback<IGraphQLResult<PrivateProfileResponse>> queryPrivateProfile(Context context, OkHttpClient okHttpClient, String str, FutureCallback<IGraphQLResult<PrivateProfileResponse>> futureCallback) {
        OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), context.getApplicationContext()).fetch(PrivateProfileQuery.create().build(), futureCallback);
        return futureCallback;
    }

    public static FutureCallback<IGraphQLResult<PrivateProfileMutationResponse>> makePrivateProfileMutation(Context context, OkHttpClient okHttpClient, String str, boolean z, FutureCallback<IGraphQLResult<PrivateProfileMutationResponse>> futureCallback) {
        OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), context.getApplicationContext()).fetch(PrivateProfileMutation.create().setInput(new PrivacyConceptSetPrivacyData().setClientMutationId(UUID.randomUUID().toString()).setPrivacyConcept(OCPrivacyConcept.OC_VR_PRIVATE_PROFILE).setPrivacy(new PrivacyInfo().setBaseState(z ? OCPrivacyBaseState.ON : OCPrivacyBaseState.OFF)).setSource(OCSetPrivacyMutationSource.HOME_SETTINGS)).build(), futureCallback);
        return futureCallback;
    }

    public static FutureCallback<IGraphQLResult<PrivacySocialUnblockUserMutationResponse>> makeUnblockUserMutation(Context context, OkHttpClient okHttpClient, String str, String str2, FutureCallback<IGraphQLResult<PrivacySocialUnblockUserMutationResponse>> futureCallback) {
        OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), context.getApplicationContext()).fetch(PrivacySocialUnblockUserMutation.create().setInput(new UserUnblockData().setBlockedUserId(str2).setClientMutationId(UUID.randomUUID().toString())).build(), futureCallback);
        return futureCallback;
    }

    public static FutureCallback<IGraphQLResult<LinkedIdentitiesResponse>> queryLinkedIdentities(Context context, OkHttpClient okHttpClient, String str, FutureCallback<IGraphQLResult<LinkedIdentitiesResponse>> futureCallback) {
        OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), context.getApplicationContext()).fetch(LinkedIdentitiesQuery.create().build(), futureCallback);
        return futureCallback;
    }

    public static FutureCallback<IGraphQLResult<PrivacyDiscoverabilityResponse>> queryPrivacyDiscoverability(Context context, OkHttpClient okHttpClient, String str, FutureCallback<IGraphQLResult<PrivacyDiscoverabilityResponse>> futureCallback) {
        OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), context.getApplicationContext()).fetch(PrivacyDiscoverabilityQuery.create().build(), futureCallback);
        return futureCallback;
    }

    public static FutureCallback<IGraphQLResult<PrivacyAutoFollowResponse>> queryPrivacyAutoFollow(Context context, OkHttpClient okHttpClient, String str, FutureCallback<IGraphQLResult<PrivacyAutoFollowResponse>> futureCallback) {
        OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), context.getApplicationContext()).fetch(PrivacyAutoFollowQuery.create().build(), futureCallback);
        return futureCallback;
    }

    public static FutureCallback<IGraphQLResult<PrivacySocialBlockedUsersQueryResponse>> queryPrivacyBlockedUsers(Context context, OkHttpClient okHttpClient, String str, PrivacySocialBlockedUsersQuery.Builder builder, FutureCallback<IGraphQLResult<PrivacySocialBlockedUsersQueryResponse>> futureCallback) {
        OculusSchemaGraphQLQueryExecutor.getInstance(new OculusSchemaOkHttpNetworker(okHttpClient, GraphQLExecutor.OCULUS_GRAPHQL_ENDPOINT, null, str, null), context.getApplicationContext()).fetch(builder.build(), futureCallback);
        return futureCallback;
    }

    public static Optional<PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node> getPrivateProfileSettingNode(@Nullable IGraphQLResult<PrivateProfileResponse> iGraphQLResult) {
        List list = (List) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$3qA_Xr1gCk8T040LdHGskFRlFvU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (PrivateProfileResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$AbwLhlCcO30vp4qAuX0TpUn6I28
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileResponse) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$c8rUaeqnHo5BjEHyDIkjU7Pva_c
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileResponse.Viewer) obj).getUser();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$1JThrJE25d0sMLprxHf3Qfc2DqU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileResponse.Viewer.User) obj).getPrivacySettingsList();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$dtRb9w1N_2rUrxT0F-xsgVgQd44
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileResponse.Viewer.User.PrivacySettingsList) obj).getEdges();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$SocialConnectionGraphQLUtil$8DTFACSTFtnl0zwD5wfCOwSA504
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SocialConnectionGraphQLUtil.lambda$getPrivateProfileSettingNode$0((ImmutableList) obj);
            }
        }).orElse(Collections.emptyList());
        if (list.size() != 1) {
            Log.e(TAG, "Expected 1 node for the private profile setting but got " + list.size());
            return Optional.empty();
        }
        return Optional.of((PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges.Node) list.get(0));
    }

    static /* synthetic */ List lambda$getPrivateProfileSettingNode$0(ImmutableList immutableList) {
        return (List) immutableList.stream().map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$2hFDhG0BxphQQqr8NrvTjWElkwM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileResponse.Viewer.User.PrivacySettingsList.Edges) obj).getNode();
            }
        }).collect(Collectors.toList());
    }

    public static HashMap<String, String> parsePrivateProfileDescription(HashMap<String, String> map, String str) {
        String[] strArrSplit = str.split("#");
        if (strArrSplit.length > 1) {
            String strReplace = strArrSplit[0].replace("\\n-", "\n·");
            String strReplace2 = strArrSplit[1].replace("\\n-", "\n·");
            map.put("turnOn", strReplace);
            map.put("turnOff", strReplace2);
        }
        return map;
    }

    @Nullable
    public static GraphQLPrivacyAudienceBaseState getPrivateProfileFromMutationResponse(@Nullable IGraphQLResult<PrivateProfileMutationResponse> iGraphQLResult) {
        List list = (List) Preconditions.checkNotNull((List) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$Bb-Bt7RtYvmSDED0acVpYdDtoXw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (PrivateProfileMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$KotzzLx8BqCyoxqD9xNlRFJTcHA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileMutationResponse) obj).getPrivacyConceptSetPrivacy();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$W_bGbPiWgulElqrVY480mORVSFw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileMutationResponse.PrivacyConceptSetPrivacy) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$e0F0bXOSML74OpZ4yvk2DmwCVH0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer) obj).getUser();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$ie58kd0iY__Wk0wN274IN3BMaag
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User) obj).getPrivacySettingsList();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$8sx6BMiCzz15fYeCGtakVE8oJuY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList) obj).getEdges();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$SocialConnectionGraphQLUtil$6gqC-JEOWzeux3uVl_NdqCJtssA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SocialConnectionGraphQLUtil.lambda$getPrivateProfileFromMutationResponse$1((ImmutableList) obj);
            }
        }).orElse(Collections.emptyList()));
        if (list.size() != 1) {
            Log.e(TAG, "Expected 1 node for the private profile mutation but got " + list.size());
            return GraphQLPrivacyAudienceBaseState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
        }
        return ((PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges.Node) list.get(0)).getSelectedValue();
    }

    static /* synthetic */ List lambda$getPrivateProfileFromMutationResponse$1(ImmutableList immutableList) {
        return (List) immutableList.stream().map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$rZHVxdNq7gn58HQozqZBzMQ-Tzg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivateProfileMutationResponse.PrivacyConceptSetPrivacy.Viewer.User.PrivacySettingsList.Edges) obj).getNode();
            }
        }).collect(Collectors.toList());
    }

    @Nullable
    public static String getUnblockedUserIdFromMutationResponse(@Nullable IGraphQLResult<PrivacySocialUnblockUserMutationResponse> iGraphQLResult) {
        return (String) Preconditions.checkNotNull((String) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$7nBMXbIrVlBTHwW1vogJnr6hXG4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (PrivacySocialUnblockUserMutationResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$U1K7cPGYHsHzaXFih8UThRZW4uA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacySocialUnblockUserMutationResponse) obj).getUserUnblock();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$y7i3FJqQhEGZ_q5eDJiTlFPpmXk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacySocialUnblockUserMutationResponse.UserUnblock) obj).getUserId();
            }
        }).orElse(""));
    }

    public static List<LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.LinkedIdentitiesToPci> getLinkedIdentitiesPci(@Nullable IGraphQLResult<LinkedIdentitiesResponse> iGraphQLResult) {
        return (List) Optional.ofNullable(iGraphQLResult).map($$Lambda$KsF6mpswb5usvgvCHj5MzGHo3ks.INSTANCE).map($$Lambda$BrzFyklgvDYtQfkMONWjbvicazc.INSTANCE).map($$Lambda$T_68kSfpSWlyZJvPOks7dZ4oGs.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$2FbJto0IPJarjlkNaCufaBPW9-E
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities) obj).getLinkedIdentitiesToPci();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$SocialConnectionGraphQLUtil$VWmcwBhxDH2P1je35f47e72_fqY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SocialConnectionGraphQLUtil.lambda$getLinkedIdentitiesPci$2((ImmutableList) obj);
            }
        }).orElse(Collections.emptyList());
    }

    static /* synthetic */ List lambda$getLinkedIdentitiesPci$2(ImmutableList immutableList) {
        return (List) immutableList.stream().collect(Collectors.toList());
    }

    public static List<LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities.BusinessIdentities> getBusinessIdentities(@Nullable IGraphQLResult<LinkedIdentitiesResponse> iGraphQLResult) {
        return (List) Optional.ofNullable(iGraphQLResult).map($$Lambda$KsF6mpswb5usvgvCHj5MzGHo3ks.INSTANCE).map($$Lambda$BrzFyklgvDYtQfkMONWjbvicazc.INSTANCE).map($$Lambda$T_68kSfpSWlyZJvPOks7dZ4oGs.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$Uw5tH2tJGhmeb50VPMWeHLROk9A
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((LinkedIdentitiesResponse.FxIdentityManagement.IdentitiesAndCentralIdentities) obj).getBusinessIdentities();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$SocialConnectionGraphQLUtil$zFR5zXu-vVrJ83YiHTDzn2b1MrY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SocialConnectionGraphQLUtil.lambda$getBusinessIdentities$3((ImmutableList) obj);
            }
        }).orElse(Collections.emptyList());
    }

    static /* synthetic */ List lambda$getBusinessIdentities$3(ImmutableList immutableList) {
        return (List) immutableList.stream().collect(Collectors.toList());
    }

    public static List<PrivacyAutoFollowResponse.XfrlmPrivacyAutoFollow> getAutoFollowList(@Nullable IGraphQLResult<PrivacyAutoFollowResponse> iGraphQLResult) {
        return (List) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$WP8EipeQrfHM1QtWM5ffqvxOQfQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (PrivacyAutoFollowResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$VOwdso_gk9G2cb6VPoKV10PNTM8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacyAutoFollowResponse) obj).getXfrlmPrivacyAutoFollow();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$SocialConnectionGraphQLUtil$4VLkI_z7PD7hp9MpQngRo-YxYW8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SocialConnectionGraphQLUtil.lambda$getAutoFollowList$4((ImmutableList) obj);
            }
        }).orElse(Collections.emptyList());
    }

    static /* synthetic */ List lambda$getAutoFollowList$4(ImmutableList immutableList) {
        return (List) immutableList.stream().collect(Collectors.toList());
    }

    public static List<PrivacyDiscoverabilityResponse.XfrlmPrivacyDiscoverability> getDiscoverabilityList(@Nullable IGraphQLResult<PrivacyDiscoverabilityResponse> iGraphQLResult) {
        return (List) Optional.ofNullable(iGraphQLResult).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$sqLzVFDyx4DhgfH7YkKZUVUMx3k
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (PrivacyDiscoverabilityResponse) ((IGraphQLResult) obj).getResult();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$SsV83hzbKZgYBfQ2FEc0sBn-N6c
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacyDiscoverabilityResponse) obj).getXfrlmPrivacyDiscoverability();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$SocialConnectionGraphQLUtil$LDNN5YSt0v3QCB1Xad7wrHpsBzY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SocialConnectionGraphQLUtil.lambda$getDiscoverabilityList$5((ImmutableList) obj);
            }
        }).orElse(Collections.emptyList());
    }

    static /* synthetic */ List lambda$getDiscoverabilityList$5(ImmutableList immutableList) {
        return (List) immutableList.stream().collect(Collectors.toList());
    }

    public static Optional<PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers> getBlockedUsers(@Nullable IGraphQLResult<PrivacySocialBlockedUsersQueryResponse> iGraphQLResult) {
        return Optional.ofNullable(iGraphQLResult).map($$Lambda$YHlTK_nimaERHh3ArF9A4RVRDg.INSTANCE).map($$Lambda$nQJbM_F1HRkWbuoS8yuok2VZttc.INSTANCE).map($$Lambda$M_WLRwq5c8Ha9mrmkixr1wMjp0.INSTANCE).map($$Lambda$mY5wrEqzOlolW9SU85laW2QA.INSTANCE);
    }

    public static List<PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges.Node> getBlockedUsersAsList(@Nullable IGraphQLResult<PrivacySocialBlockedUsersQueryResponse> iGraphQLResult) {
        return (List) Optional.ofNullable(iGraphQLResult).map($$Lambda$YHlTK_nimaERHh3ArF9A4RVRDg.INSTANCE).map($$Lambda$nQJbM_F1HRkWbuoS8yuok2VZttc.INSTANCE).map($$Lambda$M_WLRwq5c8Ha9mrmkixr1wMjp0.INSTANCE).map($$Lambda$mY5wrEqzOlolW9SU85laW2QA.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$LVEepTzfs8ZIUP6TZDXYsvxe5R0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers) obj).getEdges();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$SocialConnectionGraphQLUtil$7qeYrA3bP2kEj7tc6UAb-iwhSoE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SocialConnectionGraphQLUtil.lambda$getBlockedUsersAsList$6((ImmutableList) obj);
            }
        }).orElse(Collections.emptyList());
    }

    static /* synthetic */ List lambda$getBlockedUsersAsList$6(ImmutableList immutableList) {
        return (List) immutableList.stream().map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$Stu3N1mMORR5hpwdjlplOdsQ4xg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.Edges) obj).getNode();
            }
        }).collect(Collectors.toList());
    }

    public static Optional<PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers.PageInfo> getBlockedUsersPageInfo(@Nullable IGraphQLResult<PrivacySocialBlockedUsersQueryResponse> iGraphQLResult) {
        return Optional.ofNullable(iGraphQLResult).map($$Lambda$YHlTK_nimaERHh3ArF9A4RVRDg.INSTANCE).map($$Lambda$nQJbM_F1HRkWbuoS8yuok2VZttc.INSTANCE).map($$Lambda$M_WLRwq5c8Ha9mrmkixr1wMjp0.INSTANCE).map($$Lambda$mY5wrEqzOlolW9SU85laW2QA.INSTANCE).map(new Function() { // from class: com.oculus.panelapp.settings.sections.privacy.-$$Lambda$KHK5Ke20JgSxwK3-Qjcz88id93U
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((PrivacySocialBlockedUsersQueryResponse.Viewer.User.BlockedUsers) obj).getPageInfo();
            }
        });
    }
}
