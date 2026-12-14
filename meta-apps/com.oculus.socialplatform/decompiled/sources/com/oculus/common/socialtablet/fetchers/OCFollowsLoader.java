package com.oculus.common.socialtablet.fetchers;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryImpl;
import com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse;
import com.oculus.graphql.oculus.people.BlendedFollowsQuery;
import com.oculus.graphql.oculus.people.BlendedFollowsQueryImpl;
import com.oculus.graphql.oculus.people.BlendedFollowsQueryResponse;
import com.oculus.graphql.shared.interfaces.Token;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.List;
import java.util.Optional;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C17194Xx;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class OCFollowsLoader {
    public static final String TAG = LoggingUtil.tag(OCFollowsLoader.class);
    public final OCGraphQLExecutor mOCGraphQLExecutor;

    public Token fetch(String str, @Nullable Integer num, @Nullable String str2, @Nullable String str3, final Consumer<List<SocialUser>> consumer, final Consumer<Throwable> consumer2) {
        return this.mOCGraphQLExecutor.createTokenAndFetchOculusResponse("getOCFollowers", new OculusFollowsQueryImpl.Builder().setNodeId(str).setFirst(num).setProfilePictureSizeString(str2).setAfter(str3).build(), new C05Q<C28d<OculusFollowsQueryResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<OculusFollowsQueryResponse> c28d) {
                consumer.accept(OCFollowsLoader.this.convertToSocialUser(c28d));
            }
        });
    }

    public Token fetchBlendedFollowList(@Nullable Integer num, @Nullable String str, @Nullable String str2, final Consumer<BlendedFollowsQueryResponse> consumer, final Consumer<Throwable> consumer2) {
        BlendedFollowsQuery.Builder after = new BlendedFollowsQueryImpl.Builder().setFirst(num).setAfter(str);
        if (str2 != null) {
            after = after.setOrderby(ImmutableList.A06(str2));
        }
        return this.mOCGraphQLExecutor.createTokenAndFetchOculusResponse("getBlendedFollowers", after.build(), new C05Q<C28d<BlendedFollowsQueryResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(OCFollowsLoader.TAG, "fetchBlendedFollowList - Request failed", th);
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<BlendedFollowsQueryResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    consumer.accept(t);
                } else {
                    Log.e(OCFollowsLoader.TAG, "fetchBlendedFollowList - Request is null");
                    C1Gf.A0d("fetchBlendedFollowList - Request is null", consumer2);
                }
            }
        });
    }

    public OCFollowsLoader(OCGraphQLExecutor oCGraphQLExecutor) {
        this.mOCGraphQLExecutor = oCGraphQLExecutor;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public List<SocialUser> convertToSocialUser(@Nullable C28d<OculusFollowsQueryResponse> c28d) {
        return C17194Xx.A0S(new Predicate() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader$$ExternalSyntheticLambda10
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, getEdges(c28d).stream().map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                SocialUser socialUser;
                socialUser = OCFollowsLoader.this.getSocialUser((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges) obj);
                return socialUser;
            }
        }));
    }

    public static ImmutableList<? extends OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges> getEdges(@Nullable C28d<OculusFollowsQueryResponse> c28d) {
        return C17194Xx.A0F(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28t) ((C28d) obj)).A00;
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser) obj).asInlineVRProfileWithFollowers();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollows();
            }
        }), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) obj).getEdges();
            }
        });
    }

    public static String getProfilePhotoURI(OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges edges) {
        return (String) AnonymousClass001.A0R(Optional.of(edges).map(OCFollowsLoader$$ExternalSyntheticLambda4.INSTANCE).map(OCFollowsLoader$$ExternalSyntheticLambda3.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda4.INSTANCE), OCFollowersLoader$$ExternalSyntheticLambda3.INSTANCE);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public SocialUser getSocialUser(OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges edges) {
        final String profilePhotoURI = getProfilePhotoURI(edges);
        return (SocialUser) AnonymousClass001.A0R(Optional.of(edges).map(OCFollowsLoader$$ExternalSyntheticLambda4.INSTANCE).map(OCFollowsLoader$$ExternalSyntheticLambda3.INSTANCE), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowsLoader$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFollowsLoader.lambda$getSocialUser$0(profilePhotoURI, (OculusUser) obj);
            }
        });
    }

    public static /* synthetic */ SocialUser lambda$getSocialUser$0(String str, OculusUser oculusUser) {
        String graphQLUserPresenceStatus = C17194Xx.A0K(oculusUser.getPresenceStatus()).toString();
        if (oculusUser.getId() == null || oculusUser.getAlias() == null) {
            return null;
        }
        return new SocialUser(oculusUser.getId(), oculusUser.getDisplayName(), oculusUser.getAlias(), graphQLUserPresenceStatus, str, oculusUser.getCanViewerMessage(), SocialUser.UserRowType.FOLLOWS);
    }
}
