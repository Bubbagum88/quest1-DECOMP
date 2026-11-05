package com.oculus.mediaupload.request;

import android.text.TextUtils;
import androidx.core.app.NotificationCompat$CarExtender;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.horizon.service.result.SetRichPresenceResultBuilder;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.mediaupload.model.MediaMetadata;
import java.util.ArrayList;
import java.util.Arrays;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0KB;
import kotlin.C0Qr;

/* loaded from: classes2.dex */
public class StoryCreateParams {
    public final String actor_id;
    public final StoryAttachmentParam attachment;
    public final StoryAudienceParam audience;

    @Nullable
    public final String description;
    public final String source = "MOBILE";

    @Nullable
    public final StoryVRMetadataParam vrMetadata;

    public static class StoryAudienceParam {
        public final FacebookShareDestinationType destination;

        @Nullable
        public final StoryPrivacyParam privacy;

        @Nullable
        public final String toId;

        public enum FacebookShareDestinationType {
            TIMELINE,
            GROUP,
            STORY
        }

        public final String toString() {
            String string;
            String str;
            String name;
            String str2;
            Object[] objArr = new Object[8];
            int i = 0;
            FacebookShareDestinationType facebookShareDestinationType = this.destination;
            switch (facebookShareDestinationType) {
                case TIMELINE:
                    StoryPrivacyParam storyPrivacyParam = this.privacy;
                    if (storyPrivacyParam == null) {
                        name = StoryAudienceParam.class.getName();
                        str2 = "privacy is not set for sharing to timeline";
                        C0Qr.A0D(name, str2);
                        return "";
                    }
                    string = storyPrivacyParam.toString();
                    str = "privacy";
                    C08530qc.A1H(str, string, objArr, 0, 1);
                    i = 1;
                    return GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArr, i));
                case GROUP:
                    string = this.toId;
                    if (string == null) {
                        name = StoryAudienceParam.class.getName();
                        str2 = "group id is not set for sharing to group";
                        C0Qr.A0D(name, str2);
                        return "";
                    }
                    str = "to_id";
                    C08530qc.A1H(str, string, objArr, 0, 1);
                    i = 1;
                    return GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArr, i));
                case STORY:
                    String str3 = this.toId;
                    if (str3 == null) {
                        name = StoryAudienceParam.class.getName();
                        str2 = "target id is not set for sharing to story";
                        C0Qr.A0D(name, str2);
                        return "";
                    }
                    Object[] objArr2 = new Object[8];
                    Object[] objArr3 = new Object[8];
                    C08530qc.A1H("target_id", str3, objArr3, 0, 1);
                    C08530qc.A1H("self", RegularImmutableMap.A00(objArr3, 1), objArr2, 0, 1);
                    C08530qc.A1H("stories", RegularImmutableMap.A00(objArr2, 1), objArr, 0, 1);
                    i = 1;
                    return GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArr, i));
                default:
                    C0Qr.A0Q(StoryAudienceParam.class.getName(), "Unsupported sharing destination for audience field: ", facebookShareDestinationType);
                    return GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArr, i));
            }
        }

        public StoryAudienceParam(String str, boolean z) {
            this.privacy = null;
            this.toId = str;
            this.destination = z ? FacebookShareDestinationType.STORY : FacebookShareDestinationType.GROUP;
        }

        public StoryAudienceParam(StoryPrivacyParam storyPrivacyParam) {
            this.privacy = storyPrivacyParam;
            this.toId = null;
            this.destination = FacebookShareDestinationType.TIMELINE;
        }
    }

    public static class StoryMessageParam {
        public final String message;
    }

    public static class StoryVRMetadataParam {

        @Nullable
        public final String applicationID;

        @Nullable
        public final String richPresenceJSON;
        public final SourceType source;

        public enum SourceType {
            VR_LIVE_STREAMING,
            VR_PHOTO_SHARING,
            VR_VIDEO_SHARING
        }

        public final String toString() {
            Object[] objArrCopyOf = new Object[8];
            int i = 0;
            if (!TextUtils.isEmpty(this.applicationID)) {
                String str = this.applicationID;
                C04550ex.A01("application_id", str);
                C08530qc.A1S(objArrCopyOf, "application_id", str);
                i = 1;
            }
            if (!TextUtils.isEmpty(this.richPresenceJSON)) {
                String str2 = this.richPresenceJSON;
                int i2 = i + 1;
                int i3 = i2 << 1;
                if (i3 > 8) {
                    int iA00 = C08520qb.A00(8);
                    if (iA00 < i3) {
                        iA00 = C08520qb.A01(i3 - 1);
                    }
                    objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
                }
                C08520qb.A1T(SetRichPresenceResultBuilder.RICH_PRESENCE_JSON_ARG_KEY, str2, objArrCopyOf, i);
                i = i2;
            }
            String string = this.source.toString();
            int i4 = i + 1;
            int i5 = i4 << 1;
            int length = objArrCopyOf.length;
            if (i5 > length) {
                int iA002 = C08520qb.A00(length);
                if (iA002 < i5) {
                    iA002 = C08520qb.A01(i5 - 1);
                }
                objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA002);
            }
            C08520qb.A1T("source", string, objArrCopyOf, i);
            return GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArrCopyOf, i4));
        }

        public StoryVRMetadataParam(MediaMetadata mediaMetadata, SourceType sourceType) {
            this.applicationID = mediaMetadata.appID;
            this.richPresenceJSON = mediaMetadata.richPresenceJSON;
            this.source = sourceType;
        }
    }

    /* renamed from: com.oculus.mediaupload.request.StoryCreateParams$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$request$StoryCreateParams$StoryAudienceParam$FacebookShareDestinationType;

        static {
            int[] iArr = new int[StoryAudienceParam.FacebookShareDestinationType.values().length];
            $SwitchMap$com$oculus$mediaupload$request$StoryCreateParams$StoryAudienceParam$FacebookShareDestinationType = iArr;
            try {
                iArr[StoryAudienceParam.FacebookShareDestinationType.TIMELINE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[StoryAudienceParam.FacebookShareDestinationType.GROUP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[StoryAudienceParam.FacebookShareDestinationType.STORY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public StoryCreateParams(StoryAttachmentParam storyAttachmentParam, StoryAudienceParam storyAudienceParam, StoryVRMetadataParam storyVRMetadataParam, @Nullable String str, @Nullable String str2) {
        this.attachment = storyAttachmentParam;
        this.audience = storyAudienceParam;
        this.actor_id = str;
        this.description = str2;
        this.vrMetadata = storyVRMetadataParam;
    }

    public final String toString() throws C0KB {
        int i;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        arrayListA0j.add(this.attachment.toString());
        Object[] objArrCopyOf = new Object[8];
        C04550ex.A01("source", "MOBILE");
        boolean zA1X = C08540qd.A1X("source", "MOBILE", objArrCopyOf);
        C08520qb.A1X(objArrCopyOf, "attachments", arrayListA0j);
        C08520qb.A1Y(objArrCopyOf, "actor_id", this.actor_id);
        StoryAudienceParam storyAudienceParam = this.audience;
        if (storyAudienceParam.destination == StoryAudienceParam.FacebookShareDestinationType.STORY) {
            ArrayList arrayListA0j2 = AnonymousClass000.A0j();
            arrayListA0j2.add(storyAudienceParam.toString());
            int length = objArrCopyOf.length;
            if (8 > length) {
                int iA00 = C08520qb.A00(length);
                if (iA00 < 8) {
                    iA00 = C08520qb.A01(7);
                }
                objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA00);
            }
            C08520qb.A1Z(objArrCopyOf, "audiences", arrayListA0j2);
            i = 4;
        } else {
            String string = storyAudienceParam.toString();
            int length2 = objArrCopyOf.length;
            if (8 > length2) {
                int iA002 = C08520qb.A00(length2);
                if (iA002 < 8) {
                    iA002 = C08520qb.A01(7);
                }
                objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA002);
            }
            C08520qb.A1Z(objArrCopyOf, "audience", string);
            i = 4;
        }
        String str = this.description;
        if (str != null) {
            Object[] objArr = new Object[8];
            C08530qc.A1H(NotificationCompat$CarExtender.KEY_TEXT, str, objArr, 0, zA1X ? 1 : 0);
            String strA08 = GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArr, zA1X ? 1 : 0));
            int length3 = objArrCopyOf.length;
            if (10 > length3) {
                int iA003 = C08520qb.A00(length3);
                if (iA003 < 10) {
                    iA003 = C08520qb.A01(9);
                }
                objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA003);
            }
            C08530qc.A1T(objArrCopyOf, "message", strA08);
            i = 5;
        }
        StoryVRMetadataParam storyVRMetadataParam = this.vrMetadata;
        if (storyVRMetadataParam != null) {
            String string2 = storyVRMetadataParam.toString();
            int i2 = i + 1;
            int i3 = i2 << 1;
            int length4 = objArrCopyOf.length;
            if (i3 > length4) {
                int iA004 = C08520qb.A00(length4);
                if (iA004 < i3) {
                    iA004 = C08520qb.A01(i3 - 1);
                }
                objArrCopyOf = Arrays.copyOf(objArrCopyOf, iA004);
            }
            C08520qb.A1T("vr_metadata", string2, objArrCopyOf, i);
            i = i2;
        }
        return GraphQLParamsHelper.A00(RegularImmutableMap.A00(objArrCopyOf, i));
    }
}
