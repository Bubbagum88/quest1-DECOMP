package com.oculus.mediaupload.request;

import com.google.common.collect.RegularImmutableMap;
import com.oculus.graphql.oculus.calls.PrivacyBaseState;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.mediaupload.model.FacebookShareRequest;
import kotlin.C04550ex;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class StoryPrivacyParam {
    public final FacebookShareRequest.FacebookSharePrivacy privacy;

    /* renamed from: com.oculus.mediaupload.request.StoryPrivacyParam$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$model$FacebookShareRequest$FacebookSharePrivacy;

        static {
            int[] iArr = new int[FacebookShareRequest.FacebookSharePrivacy.values().length];
            $SwitchMap$com$oculus$mediaupload$model$FacebookShareRequest$FacebookSharePrivacy = iArr;
            try {
                iArr[FacebookShareRequest.FacebookSharePrivacy.SELF.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FacebookShareRequest.FacebookSharePrivacy.ALL_FRIENDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[FacebookShareRequest.FacebookSharePrivacy.FRIENDS_OF_FRIENDS.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[FacebookShareRequest.FacebookSharePrivacy.EVERYONE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public final String toString() {
        String str;
        Object[] objArr = new Object[8];
        int i = 0;
        switch (this.privacy) {
            case SELF:
                str = "SELF";
                break;
            case ALL_FRIENDS:
                str = "FRIENDS";
                break;
            case FRIENDS_OF_FRIENDS:
                str = PrivacyBaseState.FRIENDS_OF_FRIENDS;
                break;
            case EVERYONE:
                str = PrivacyBaseState.EVERYONE;
                break;
            default:
                return GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArr, i));
        }
        C04550ex.A01("base_state", str);
        C08530qc.A1S(objArr, "base_state", str);
        i = 1;
        return GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArr, i));
    }

    public StoryPrivacyParam(FacebookShareRequest.FacebookSharePrivacy facebookSharePrivacy) {
        this.privacy = facebookSharePrivacy;
    }
}
