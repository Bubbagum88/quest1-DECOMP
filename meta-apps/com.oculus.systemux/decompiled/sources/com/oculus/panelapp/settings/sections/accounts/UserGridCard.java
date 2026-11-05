package com.oculus.panelapp.settings.sections.accounts;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.imagepipeline.request.ImageRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.frescoutil.FrescoUtil;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsAccountsSectionUserCardBinding;
import com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection;
import com.oculus.userserver.api.user.OculusUser;
import java.util.ArrayList;
import java.util.List;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserGridCard {
    private static final String TAG = LoggingUtil.tag(SettingsDeviceAccountsSection.class);
    private final SettingsAccountsSectionUserCardBinding mBinding;
    private final Context mContext;
    private final OCDropdown<OculusUserContextMenuItem> mDropdown;
    private final SettingsDeviceAccountsSection.ContextMenuItemClickListener mOnContextMenuItemClickListener;
    private final SettingsPanelApp mPanelApp;

    static /* synthetic */ void lambda$setupUserNameMarquee$0(View view) {
    }

    public UserGridCard(Context context, SettingsPanelApp settingsPanelApp, OCDropdown<OculusUserContextMenuItem> oCDropdown, SettingsAccountsSectionUserCardBinding settingsAccountsSectionUserCardBinding, SettingsDeviceAccountsSection.ContextMenuItemClickListener contextMenuItemClickListener) {
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mDropdown = oCDropdown;
        this.mBinding = settingsAccountsSectionUserCardBinding;
        this.mOnContextMenuItemClickListener = contextMenuItemClickListener;
        setupUserNameMarquee();
    }

    public void bind(OculusUser oculusUser, boolean z) {
        setupAdminBadge(oculusUser);
        this.mBinding.cardInfoLayout.setProfileTitle(oculusUser.getUserName());
        setupProfilePicture(oculusUser.getPictureUri());
        setupContextMenu(oculusUser, z);
    }

    public View getView() {
        return this.mBinding.getRoot();
    }

    private void setupUserNameMarquee() {
        this.mBinding.accountsUserCard.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.sections.accounts.-$$Lambda$UserGridCard$9y7kGR0_mcoWC4Znn3GAQWdW7OY
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                UserGridCard.lambda$setupUserNameMarquee$0(view);
            }
        });
        this.mBinding.cardInfoLayout.getProfileTitleView().setMarqueeRepeatLimit(-1);
        this.mBinding.accountsUserCard.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.sections.accounts.-$$Lambda$UserGridCard$A-QnVD0LcUwMt2RJKBFk1T9XVa8
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$setupUserNameMarquee$1$UserGridCard(view, motionEvent);
            }
        });
    }

    public /* synthetic */ boolean lambda$setupUserNameMarquee$1$UserGridCard(View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            this.mBinding.cardInfoLayout.getProfileTitleView().setEllipsize(TextUtils.TruncateAt.MARQUEE);
            this.mBinding.cardInfoLayout.getProfileTitleView().setSelected(true);
        } else if (actionMasked == 10) {
            this.mBinding.cardInfoLayout.getProfileTitleView().setEllipsize(TextUtils.TruncateAt.END);
            this.mBinding.cardInfoLayout.getProfileTitleView().setSelected(false);
        }
        return false;
    }

    private void setupProfilePicture(String str) throws Resources.NotFoundException {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        try {
            int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(R.dimen.settings_accounts_user_card_profile_photo_size);
            FrescoUtil.Companion.show(this.mContext, this.mBinding.cardInfoLayout.getProfilePhotoView(), Uri.parse(str), dimensionPixelSize, dimensionPixelSize, (ImageListener) null, (ImageOptions) null);
        } catch (ImageRequestBuilder.BuilderException | IllegalArgumentException e) {
            Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Error while fetching profile photo: %s", str), e);
        }
    }

    private void setupAdminBadge(OculusUser oculusUser) {
        this.mBinding.cardInfoLayout.getProfilePhotoView().setBadge(OCProfilePhoto.ProfileBadge.NONE);
        if (SettingsDeviceAccountsSection.isDeviceOwner(oculusUser)) {
            this.mBinding.cardInfoLayout.setActivityLabelAndIcon(this.mContext.getString(R.string.settings_current_account_admin_subtitle), 0);
        } else {
            this.mBinding.cardInfoLayout.hideActivityLabel();
        }
    }

    private void setupContextMenu(final OculusUser oculusUser, boolean z) {
        final List<OculusUserContextMenuItem> contextMenuItems = getContextMenuItems(oculusUser, z);
        if (contextMenuItems.size() > 0) {
            this.mBinding.setCanUserSeeContextMenu(true);
            this.mBinding.contextMenuButton.setEventHandler(this.mPanelApp);
            this.mBinding.contextMenuButton.setTag("user_card_visible_context_menu");
            this.mBinding.contextMenuButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.sections.accounts.-$$Lambda$UserGridCard$QptL0FBPvD_2DwpPiQHDj0bsVqI
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$setupContextMenu$3$UserGridCard(contextMenuItems, oculusUser, view);
                }
            });
            return;
        }
        this.mBinding.setCanUserSeeContextMenu(false);
    }

    public /* synthetic */ void lambda$setupContextMenu$3$UserGridCard(List list, final OculusUser oculusUser, View view) {
        this.mDropdown.setItems(list);
        this.mDropdown.setTitleMap(OculusUserContextMenuItem.getMap());
        this.mDropdown.setEventHandler(this.mPanelApp);
        this.mDropdown.setOnItemClick(new Function() { // from class: com.oculus.panelapp.settings.sections.accounts.-$$Lambda$UserGridCard$JN8twZhiZC8um_TRapHMX1572oI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return this.f$0.lambda$setupContextMenu$2$UserGridCard(oculusUser, (OculusUserContextMenuItem) obj);
            }
        });
        this.mDropdown.toggle(view);
    }

    /* renamed from: com.oculus.panelapp.settings.sections.accounts.UserGridCard$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$settings$sections$accounts$OculusUserContextMenuItem = new int[OculusUserContextMenuItem.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$settings$sections$accounts$OculusUserContextMenuItem[OculusUserContextMenuItem.REMOVE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public /* synthetic */ Object lambda$setupContextMenu$2$UserGridCard(OculusUser oculusUser, OculusUserContextMenuItem oculusUserContextMenuItem) {
        if (AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$sections$accounts$OculusUserContextMenuItem[oculusUserContextMenuItem.ordinal()] != 1) {
            return null;
        }
        this.mOnContextMenuItemClickListener.onRemoveUser(oculusUser);
        return null;
    }

    private List<OculusUserContextMenuItem> getContextMenuItems(OculusUser oculusUser, boolean z) {
        ArrayList arrayList = new ArrayList();
        if (z) {
            arrayList.add(OculusUserContextMenuItem.REMOVE);
        }
        return arrayList;
    }
}
