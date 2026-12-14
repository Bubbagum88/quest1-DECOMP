package com.oculus.panelapp.people.views.holders;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import com.oculus.horizoncontent.profile.ProfilePresenceType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.socialplatform.R;
import kotlin.C2PO;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÆ\u0002\u0018\u00002\u00020\u0001:\u0001\u000fB\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0018\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0007J\u0018\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eH\u0007¨\u0006\u0010"}, d2 = {"Lcom/oculus/panelapp/people/views/holders/ViewHolderUtil;", "", "()V", "getPresenceIconInfo", "Lcom/oculus/panelapp/people/views/holders/ViewHolderUtil$PresenceIconInfo;", "context", "Landroid/content/Context;", "presenceType", "Lcom/oculus/horizoncontent/profile/ProfilePresenceType;", "getPresenceSubtitle", "", "socialUser", "Lcom/oculus/horizoncontent/social/SocialUser;", "resources", "Landroid/content/res/Resources;", "PresenceIconInfo", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ViewHolderUtil {

    @NotNull
    public static final ViewHolderUtil INSTANCE = new ViewHolderUtil();

    @Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bR\u0010\u0010\u0002\u001a\u00020\u00038\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0012\u0010\t\u001a\u0004\u0018\u00010\n8\u0006X\u0087\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0004\u001a\u00020\u00058\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/views/holders/ViewHolderUtil$PresenceIconInfo;", "", "isPresenceIconVisible", "", "presenceIconId", "", "context", "Landroid/content/Context;", "(ZILandroid/content/Context;)V", "presenceIcon", "Landroid/graphics/drawable/Drawable;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class PresenceIconInfo {

        @JvmField
        public final boolean isPresenceIconVisible;

        @JvmField
        @Nullable
        public final Drawable presenceIcon;

        @JvmField
        public final int presenceIconId;

        public PresenceIconInfo(boolean z, int i, @NotNull Context context) {
            C2PO.A0K(context, 3);
            this.isPresenceIconVisible = z;
            this.presenceIconId = i;
            this.presenceIcon = context.getDrawable(i);
        }
    }

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[ProfilePresenceType.values().length];
            try {
                iArr[ProfilePresenceType.MESSENGER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ProfilePresenceType.VR.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @JvmStatic
    @NotNull
    public static final PresenceIconInfo getPresenceIconInfo(@NotNull Context context, @NotNull ProfilePresenceType presenceType) {
        int i;
        boolean A0X = C2PO.A0X(context, presenceType);
        switch (presenceType) {
            case VR:
                i = R.drawable.oc_icon_headset_filled_16_d2d2d2;
                break;
            case MESSENGER:
                i = R.drawable.oc_icon_mobile_filled_16_d2d2d2;
                break;
            default:
                return new PresenceIconInfo(false, R.drawable.oc_icon_mobile_filled_16_d2d2d2, context);
        }
        return new PresenceIconInfo(A0X, i, context);
    }

    @JvmStatic
    @NotNull
    public static final String getPresenceSubtitle(@NotNull SocialUser socialUser, @NotNull Resources resources) {
        C2PO.A0N(socialUser, resources);
        if (socialUser.getIsActive(resources)) {
            String str = socialUser.mPresenceString;
            C2PO.A0E(str);
            return str;
        }
        String str2 = socialUser.mLastActive;
        if (str2 == null) {
            str2 = socialUser.mPresenceString;
        }
        C2PO.A0H(str2);
        return str2;
    }
}
