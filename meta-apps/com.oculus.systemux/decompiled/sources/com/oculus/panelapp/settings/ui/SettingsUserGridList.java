package com.oculus.panelapp.settings.ui;

import android.content.Context;
import androidx.annotation.Nullable;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.ocui.OCDropdown;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection;
import com.oculus.panelapp.settings.sections.accounts.OculusUserContextMenuItem;
import com.oculus.panelapp.settings.sections.accounts.UserGridAdapter;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.vrshell.panels.DensityUtils;
import java.util.List;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;

/* loaded from: classes2.dex */
public class SettingsUserGridList extends BaseUISettingsItem {
    private static final int DEFAULT_COLUMNS = 3;
    private List<OculusUser> mAllUsers;
    private final boolean mAutoFitEnabled;
    private final int mColumnWidthPx;
    private final int mColumns;
    private final Context mContext;
    private final OculusUser mCurrentUser;
    private final int mGridHeightPx;
    private final int mHorizontalSpacingPx;
    private final int mRowHeightPx;
    private final UserGridAdapter mUserGridAdapter;
    private final int mVerticalSpacingPx;

    private SettingsUserGridList(Context context, SettingsPanelApp settingsPanelApp, @Nullable SystemUXDeviceConfig[] systemUXDeviceConfigArr, OCDropdown<OculusUserContextMenuItem> oCDropdown, int i, int i2, int i3, int i4, int i5, int i6, boolean z, List<OculusUser> list, OculusUser oculusUser, SettingsDeviceAccountsSection.ContextMenuItemClickListener contextMenuItemClickListener, @Nullable Supplier<Boolean> supplier) {
        super(context, systemUXDeviceConfigArr, supplier);
        this.mContext = context;
        this.mColumns = i;
        this.mGridHeightPx = i2;
        this.mHorizontalSpacingPx = i3;
        this.mVerticalSpacingPx = i4;
        this.mRowHeightPx = i5;
        this.mColumnWidthPx = i6;
        this.mAutoFitEnabled = z;
        this.mAllUsers = list;
        this.mCurrentUser = oculusUser;
        this.mUserGridAdapter = new UserGridAdapter(this.mContext, settingsPanelApp, oCDropdown, this.mAllUsers, this.mCurrentUser, contextMenuItemClickListener);
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem
    public BaseUISettingsItem.ItemType getItemType() {
        return BaseUISettingsItem.ItemType.GRID_LIST;
    }

    public UserGridAdapter getGridAdapter() {
        return this.mUserGridAdapter;
    }

    public int getColumns() {
        if (this.mAutoFitEnabled) {
            return -1;
        }
        return this.mColumns;
    }

    public int getGridHeight() {
        int i = this.mGridHeightPx;
        if (i > 0) {
            return i;
        }
        if (this.mRowHeightPx <= 0) {
            return 0;
        }
        int iCeil = (int) Math.ceil(this.mUserGridAdapter.getCount() / this.mColumns);
        return (this.mRowHeightPx * iCeil) + ((iCeil - 1) * this.mVerticalSpacingPx);
    }

    public int getHorizontalSpacing() {
        return this.mHorizontalSpacingPx;
    }

    public int getVerticalSpacing() {
        return this.mVerticalSpacingPx;
    }

    public int getColumnWidth() {
        return this.mColumnWidthPx;
    }

    public int getStretchMode() {
        return this.mAutoFitEnabled ? 0 : 2;
    }

    public void removeUserFromList(final OculusUser oculusUser) {
        this.mAllUsers = (List) this.mAllUsers.stream().filter(new Predicate() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsUserGridList$_kunE2GoYyAeey97lmdf0jT56B4
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return SettingsUserGridList.lambda$removeUserFromList$0(oculusUser, (OculusUser) obj);
            }
        }).collect(Collectors.toList());
        this.mUserGridAdapter.setAllUsers(this.mAllUsers);
        this.mUserGridAdapter.notifyDataSetChanged();
    }

    static /* synthetic */ boolean lambda$removeUserFromList$0(OculusUser oculusUser, OculusUser oculusUser2) {
        return oculusUser.getUserId() != oculusUser2.getUserId();
    }

    public static class Builder extends BaseUISettingsItem.Builder {
        private List<OculusUser> mAllUsers;
        private boolean mAutoFitEnabled;
        private int mColumnWidthPx;
        private final Context mContext;
        private SettingsDeviceAccountsSection.ContextMenuItemClickListener mContextMenuItemClickListener;
        private OculusUser mCurrentUser;
        OCDropdown<OculusUserContextMenuItem> mDropdown;
        private int mGridHeightPx;
        private int mHorizontalSpacingPx;
        private final SettingsPanelApp mPanelApp;
        private int mRowHeightPx;
        private int mVerticalSpacingPx;
        private Supplier<Boolean> mVisibilityFetcher;
        private SystemUXDeviceConfig[] mSystemUXDeviceConfigs = new SystemUXDeviceConfig[0];
        private int mColumns = 3;

        public Builder(Context context, SettingsPanelApp settingsPanelApp) {
            this.mContext = context;
            this.mPanelApp = settingsPanelApp;
        }

        public Builder withDeviceConfigs(SystemUXDeviceConfig... systemUXDeviceConfigArr) {
            this.mSystemUXDeviceConfigs = systemUXDeviceConfigArr;
            return this;
        }

        public Builder visibilityFetcher(Supplier<Boolean> supplier) {
            this.mVisibilityFetcher = supplier;
            return this;
        }

        public Builder withDropdown(OCDropdown<OculusUserContextMenuItem> oCDropdown) {
            this.mDropdown = oCDropdown;
            return this;
        }

        public Builder withColumns(int i) {
            this.mColumns = i;
            return this;
        }

        public Builder withGridHeightDP(int i) {
            this.mGridHeightPx = DensityUtils.dipToPixelsInt(i, this.mContext.getResources().getDisplayMetrics());
            return this;
        }

        public Builder withGridHeightResource(int i) {
            this.mGridHeightPx = this.mContext.getResources().getDimensionPixelSize(i);
            return this;
        }

        public Builder withHorizontalSpacingDP(int i) {
            this.mHorizontalSpacingPx = DensityUtils.dipToPixelsInt(i, this.mContext.getResources().getDisplayMetrics());
            return this;
        }

        public Builder withHorizontalSpacingResource(int i) {
            this.mHorizontalSpacingPx = this.mContext.getResources().getDimensionPixelSize(i);
            return this;
        }

        public Builder withVerticalSpacingDP(int i) {
            this.mVerticalSpacingPx = DensityUtils.dipToPixelsInt(i, this.mContext.getResources().getDisplayMetrics());
            return this;
        }

        public Builder withVerticalSpacingResource(int i) {
            this.mVerticalSpacingPx = this.mContext.getResources().getDimensionPixelSize(i);
            return this;
        }

        public Builder withRowHeightDP(int i) {
            this.mRowHeightPx = DensityUtils.dipToPixelsInt(i, this.mContext.getResources().getDisplayMetrics());
            return this;
        }

        public Builder withRowHeightResource(int i) {
            this.mRowHeightPx = this.mContext.getResources().getDimensionPixelSize(i);
            return this;
        }

        public Builder withColumnWidthDP(int i) {
            this.mColumnWidthPx = DensityUtils.dipToPixelsInt(i, this.mContext.getResources().getDisplayMetrics());
            return this;
        }

        public Builder withColumnWidthResource(int i) {
            this.mColumnWidthPx = this.mContext.getResources().getDimensionPixelSize(i);
            return this;
        }

        public Builder withAutoFitEnabled(boolean z) {
            this.mAutoFitEnabled = z;
            return this;
        }

        public Builder withCurrentUser(OculusUser oculusUser) {
            this.mCurrentUser = oculusUser;
            return this;
        }

        public Builder withAllUsers(List<OculusUser> list) {
            this.mAllUsers = list;
            return this;
        }

        public Builder withContextMenuItemClickListener(SettingsDeviceAccountsSection.ContextMenuItemClickListener contextMenuItemClickListener) {
            this.mContextMenuItemClickListener = contextMenuItemClickListener;
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsItem.Builder
        public BaseUISettingsItem build() {
            return new SettingsUserGridList(this.mContext, this.mPanelApp, this.mSystemUXDeviceConfigs, this.mDropdown, this.mColumns, this.mGridHeightPx, this.mHorizontalSpacingPx, this.mVerticalSpacingPx, this.mRowHeightPx, this.mColumnWidthPx, this.mAutoFitEnabled, this.mAllUsers, this.mCurrentUser, this.mContextMenuItemClickListener, this.mVisibilityFetcher);
        }
    }
}
