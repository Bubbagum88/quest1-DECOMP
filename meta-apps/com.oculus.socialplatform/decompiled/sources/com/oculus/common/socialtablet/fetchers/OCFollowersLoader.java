package com.oculus.common.socialtablet.fetchers;

import android.util.Log;
import androidx.annotation.Nullable;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryImpl;
import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import com.oculus.graphql.oculus.people.BlendedFollowersQueryImpl;
import com.oculus.graphql.oculus.people.BlendedFollowersQueryResponse;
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

/* loaded from: classes3.dex */
public class OCFollowersLoader {
    public static final String TAG = LoggingUtil.tag(OCFollowersLoader.class);
    public final OCGraphQLExecutor mOCGraphQLExecutor;

    public Token fetch(String str, @Nullable Integer num, @Nullable String str2, @Nullable String str3, final Consumer<List<SocialUser>> consumer, final Consumer<Throwable> consumer2) {
        return this.mOCGraphQLExecutor.createTokenAndFetchOculusResponse("getOCFollowers", new OculusFollowersQueryImpl.Builder().setNodeId(str).setFirst(num).setProfilePictureSizeString(str2).setAfter(str3).build(), new C05Q<C28d<OculusFollowersQueryResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<OculusFollowersQueryResponse> c28d) {
                consumer.accept(OCFollowersLoader.this.convertToSocialUser(c28d));
            }
        });
    }

    public Token fetchBlendedFollowerList(@Nullable Integer num, @Nullable String str, final Consumer<BlendedFollowersQueryResponse> consumer, final Consumer<Throwable> consumer2) {
        return this.mOCGraphQLExecutor.createTokenAndFetchOculusResponse("getBlendedFollowers", new BlendedFollowersQueryImpl.Builder().setFirst(num).setAfter(str).build(), new C05Q<C28d<BlendedFollowersQueryResponse>>() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(OCFollowersLoader.TAG, "fetchBlendedFollowerList - Request failed", th);
                consumer2.accept(th);
            }

            @Override // kotlin.C05Q
            public void onSuccess(C28d<BlendedFollowersQueryResponse> c28d) {
                T t;
                if (c28d != null && (t = ((C28t) c28d).A00) != 0) {
                    consumer.accept(t);
                } else {
                    Log.e(OCFollowersLoader.TAG, "fetchBlendedFollowerList - Request is null");
                    C1Gf.A0d("fetchBlendedFollowerList - Request is null", consumer2);
                }
            }
        });
    }

    public OCFollowersLoader(OCGraphQLExecutor oCGraphQLExecutor) {
        this.mOCGraphQLExecutor = oCGraphQLExecutor;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public List<SocialUser> convertToSocialUser(@Nullable C28d<OculusFollowersQueryResponse> c28d) {
        return C17194Xx.A0S(new Predicate() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader$$ExternalSyntheticLambda12
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, getEdges(c28d).stream().map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                SocialUser socialUser;
                socialUser = OCFollowersLoader.this.getSocialUser((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges) obj);
                return socialUser;
            }
        }));
    }

    public static ImmutableList<? extends OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges> getEdges(@Nullable C28d<OculusFollowersQueryResponse> c28d) {
        return C17194Xx.A0F(Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C28t) ((C28d) obj)).A00;
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node) obj).asInlineUser();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser) obj).asInlineVRProfileWithFollowers();
            }
        }).map(new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers) obj).getFollowers();
            }
        }), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) obj).getEdges();
            }
        });
    }

    public static String getProfilePhotoURI(OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges edges) {
        return (String) AnonymousClass001.A0R(Optional.of(edges).map(OCFollowersLoader$$ExternalSyntheticLambda6.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda5.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda4.INSTANCE), OCFollowersLoader$$ExternalSyntheticLambda3.INSTANCE);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public SocialUser getSocialUser(OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges edges) {
        final String profilePhotoURI = getProfilePhotoURI(edges);
        return (SocialUser) AnonymousClass001.A0R(Optional.of(edges).map(OCFollowersLoader$$ExternalSyntheticLambda6.INSTANCE).map(OCFollowersLoader$$ExternalSyntheticLambda5.INSTANCE), new Function() { // from class: com.oculus.common.socialtablet.fetchers.OCFollowersLoader$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return OCFollowersLoader.lambda$getSocialUser$0(profilePhotoURI, (OculusUser) obj);
            }
        });
    }

    public static /* synthetic */ SocialUser lambda$getSocialUser$0(String str, OculusUser oculusUser) {
        String graphQLUserPresenceStatus = C17194Xx.A0K(oculusUser.getPresenceStatus()).toString();
        if (oculusUser.getId() == null || oculusUser.getAlias() == null) {
            return null;
        }
        return new SocialUser(oculusUser.getId(), oculusUser.getDisplayName(), oculusUser.getAlias(), graphQLUserPresenceStatus, str, oculusUser.getCanViewerMessage(), SocialUser.UserRowType.FOLLOWER);
    }
}
