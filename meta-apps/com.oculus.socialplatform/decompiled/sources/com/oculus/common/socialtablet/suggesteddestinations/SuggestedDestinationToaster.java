package com.oculus.common.socialtablet.suggesteddestinations;

import android.content.Context;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bÆ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0016\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0004X\u0082T¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082T¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationToaster;", "", "()V", "NOTIFICATION_CATEGORY", "", "SUGGESTED_DESTINATION_INVITE_SENT_TAG", "TAG", "TOAST_ONLY_NOTIF_ID", "", "showInviteSentToast", "", "context", "Landroid/content/Context;", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/library/model/App;", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationToaster {

    @NotNull
    public static final SuggestedDestinationToaster INSTANCE = new SuggestedDestinationToaster();

    @NotNull
    public static final String NOTIFICATION_CATEGORY = "social";

    @NotNull
    public static final String SUGGESTED_DESTINATION_INVITE_SENT_TAG = "suggested_destination_invite_sent";

    @NotNull
    public static final String TAG = "SuggestedDestinationToaster";
    public static final int TOAST_ONLY_NOTIF_ID = 0;

    public final void showInviteSentToast(@NotNull Context context, @NotNull App app) {
        boolean A0X = C2PO.A0X(context, app);
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(context);
        vrNotifBuilder.mId = 0;
        vrNotifBuilder.mNotifType = SUGGESTED_DESTINATION_INVITE_SENT_TAG;
        vrNotifBuilder.mNotifTag = SUGGESTED_DESTINATION_INVITE_SENT_TAG;
        vrNotifBuilder.mNotifCategory = "social";
        vrNotifBuilder.mTitle = app.displayName;
        vrNotifBuilder.mMessage = context.getResources().getString(com.oculus.socialplatform.R.string.invites_sent_toast_message);
        Image image = app.images.get(Image.ImageName.SOURCE_SQUARE);
        vrNotifBuilder.mAppIconUri = image != null ? image.uri : null;
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.mWantsToast = A0X;
        vrNotifBuilder.show();
    }
}
