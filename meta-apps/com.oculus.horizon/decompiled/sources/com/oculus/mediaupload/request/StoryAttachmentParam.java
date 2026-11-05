package com.oculus.mediaupload.request;

import com.facebook.internal.AnalyticsEvents;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import javax.annotation.Nullable;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class StoryAttachmentParam {
    public final String attachmentId;

    @Nullable
    public final String gameId;
    public final FacebookShareAttachmentType type;

    public enum FacebookShareAttachmentType {
        PHOTO,
        VIDEO
    }

    /* renamed from: com.oculus.mediaupload.request.StoryAttachmentParam$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$mediaupload$request$StoryAttachmentParam$FacebookShareAttachmentType;

        static {
            int[] iArr = new int[FacebookShareAttachmentType.values().length];
            $SwitchMap$com$oculus$mediaupload$request$StoryAttachmentParam$FacebookShareAttachmentType = iArr;
            try {
                iArr[FacebookShareAttachmentType.PHOTO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FacebookShareAttachmentType.VIDEO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public final String toString() {
        RegularImmutableMap regularImmutableMapA00;
        String str;
        Object[] objArr = new Object[8];
        String str2 = this.attachmentId;
        C04550ex.A01("id", str2);
        boolean zA1X = C08540qd.A1X("id", str2, objArr);
        int i = 1;
        Object[] objArr2 = new Object[8];
        int i2 = 0;
        switch (this.type) {
            case PHOTO:
                regularImmutableMapA00 = RegularImmutableMap.A00(objArr, zA1X ? 1 : 0);
                str = AnalyticsEvents.PARAMETER_SHARE_DIALOG_CONTENT_PHOTO;
                break;
            case VIDEO:
                String str3 = this.gameId;
                if (str3 != null) {
                    Object[] objArr3 = new Object[8];
                    C08530qc.A1H("id", str3, objArr3, 0, zA1X ? 1 : 0);
                    C08520qb.A1X(objArr, "game_metadata", RegularImmutableMap.A00(objArr3, zA1X ? 1 : 0));
                    i = 2;
                }
                regularImmutableMapA00 = RegularImmutableMap.A00(objArr, i);
                str = AnalyticsEvents.PARAMETER_SHARE_DIALOG_CONTENT_VIDEO;
                break;
            default:
                return GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArr2, i2));
        }
        C08530qc.A1H(str, regularImmutableMapA00, objArr2, 0, zA1X ? 1 : 0);
        i2 = 1;
        return GraphQLParamsHelper.GSON_CONVERTER.A08(RegularImmutableMap.A00(objArr2, i2));
    }

    public StoryAttachmentParam(FacebookShareAttachmentType facebookShareAttachmentType, String str, @Nullable String str2) {
        this.attachmentId = str;
        this.type = facebookShareAttachmentType;
        this.gameId = str2;
    }
}
