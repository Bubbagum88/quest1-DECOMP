package com.oculus.panelapp.socialsettings.views;

import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsSideNavItemBinding;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C4Jy;

/* loaded from: classes2.dex */
public class SocialSettingsSideNavAdapter extends C4Jy<SocialSettingsSideNavViewHolder> {
    public static final String TAG = LoggingUtil.tag(SocialSettingsSideNavAdapter.class);
    public SocialSettingsTabletPanelApp mPanelApp;
    public int mSelectedItemPosition;
    public List<SocialSettingsSideNavItem> mSideNavItems;

    /* renamed from: com.oculus.panelapp.socialsettings.views.SocialSettingsSideNavAdapter$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialsettings$views$SocialSettingsSideNavItem;

        static {
            int[] iArr = new int[SocialSettingsSideNavItem.values().length];
            $SwitchMap$com$oculus$panelapp$socialsettings$views$SocialSettingsSideNavItem = iArr;
            try {
                iArr[SocialSettingsSideNavItem.ACTIVE_STATUS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SocialSettingsSideNavItem.NOTIFICATIONS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SocialSettingsSideNavItem.PRIVACY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[SocialSettingsSideNavItem.MESSENGER_ACCOUNT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[SocialSettingsSideNavItem.FEATURES.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
        }
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mSideNavItems.size();
    }

    public List<SocialSettingsSideNavItem> getSideNavItems() {
        return new ArrayList<SocialSettingsSideNavItem>(this.mPanelApp.mDeviceConfigProvider.isSmartReplyEnabled(), this.mPanelApp.mDeviceConfigProvider.isSmartComposeEnabled()) { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsSideNavAdapter.1
            public final /* synthetic */ boolean val$isSmartComposeEnabled;
            public final /* synthetic */ boolean val$isSmartReplyEnabled;

            {
                this.val$isSmartReplyEnabled = r3;
                this.val$isSmartComposeEnabled = r4;
                add(SocialSettingsSideNavItem.NOTIFICATIONS);
                if (r3 || r4) {
                    add(SocialSettingsSideNavItem.FEATURES);
                }
            }
        };
    }

    /* renamed from: lambda$onBindViewHolder$0$com-oculus-panelapp-socialsettings-views-SocialSettingsSideNavAdapter, reason: not valid java name */
    public /* synthetic */ void m962x4abeb2e9(SocialSettingsSideNavViewHolder socialSettingsSideNavViewHolder, View view) {
        if (this.mSelectedItemPosition != socialSettingsSideNavViewHolder.getBindingAdapterPosition()) {
            select(this.mSideNavItems.get(socialSettingsSideNavViewHolder.getBindingAdapterPosition()));
        }
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(final SocialSettingsSideNavViewHolder socialSettingsSideNavViewHolder, int i) {
        socialSettingsSideNavViewHolder.bind(this.mSideNavItems.get(socialSettingsSideNavViewHolder.getBindingAdapterPosition()), AnonymousClass001.A1S(this.mSelectedItemPosition, socialSettingsSideNavViewHolder.getBindingAdapterPosition()));
        socialSettingsSideNavViewHolder.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.socialsettings.views.SocialSettingsSideNavAdapter$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                SocialSettingsSideNavAdapter.this.m962x4abeb2e9(socialSettingsSideNavViewHolder, view);
            }
        });
    }

    public void select(SocialSettingsSideNavItem socialSettingsSideNavItem) {
        int indexOf = this.mSideNavItems.indexOf(socialSettingsSideNavItem);
        if (indexOf < 0) {
            Log.e(TAG, "select called with invalid SideNavItem.");
            return;
        }
        int i = this.mSelectedItemPosition;
        this.mSelectedItemPosition = indexOf;
        notifyItemChanged(i);
        notifyItemChanged(this.mSelectedItemPosition);
        updateSelectedSetting(socialSettingsSideNavItem);
    }

    public SocialSettingsSideNavAdapter(SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        this.mPanelApp = socialSettingsTabletPanelApp;
        List<SocialSettingsSideNavItem> sideNavItems = getSideNavItems();
        this.mSideNavItems = sideNavItems;
        this.mSelectedItemPosition = 0;
        updateSelectedSetting(sideNavItems.get(0));
    }

    private void updateSelectedSetting(SocialSettingsSideNavItem socialSettingsSideNavItem) {
        SocialSettingsTabletPanelApp socialSettingsTabletPanelApp;
        SocialSettingsViewType socialSettingsViewType;
        switch (socialSettingsSideNavItem) {
            case ACTIVE_STATUS:
                socialSettingsTabletPanelApp = this.mPanelApp;
                socialSettingsViewType = SocialSettingsViewType.ACTIVE_STATUS;
                break;
            case NOTIFICATIONS:
                socialSettingsTabletPanelApp = this.mPanelApp;
                socialSettingsViewType = SocialSettingsViewType.NOTIFICATIONS;
                break;
            case PRIVACY:
                socialSettingsTabletPanelApp = this.mPanelApp;
                socialSettingsViewType = SocialSettingsViewType.PRIVACY;
                break;
            case MESSENGER_ACCOUNT:
                socialSettingsTabletPanelApp = this.mPanelApp;
                socialSettingsViewType = SocialSettingsViewType.MESSENGER_ACCOUNT;
                break;
            case FEATURES:
                socialSettingsTabletPanelApp = this.mPanelApp;
                socialSettingsViewType = SocialSettingsViewType.FEATURES;
                break;
            default:
                return;
        }
        socialSettingsTabletPanelApp.updateSocialSettingsViewType(socialSettingsViewType);
    }

    @Override // kotlin.C4Jy
    public SocialSettingsSideNavViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new SocialSettingsSideNavViewHolder(this.mPanelApp, SocialSettingsSideNavItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false));
    }
}
