package com.oculus.panelapp.settings.sections.accounts;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.BaseAdapter;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCDropdown;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsAccountsSectionUserCardBinding;
import com.oculus.panelapp.settings.sections.SettingsDeviceAccountsSection;
import com.oculus.userserver.api.user.OculusUser;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserGridAdapter extends BaseAdapter {
    private List<OculusUser> mAllUsers;
    private final Context mContext;
    private final OculusUser mCurrentUser;
    private final OCDropdown<OculusUserContextMenuItem> mDropdown;
    private SettingsDeviceAccountsSection.ContextMenuItemClickListener mOnContextMenuItemClickListener;
    private final SettingsPanelApp mPanelApp;

    public UserGridAdapter(Context context, SettingsPanelApp settingsPanelApp, OCDropdown<OculusUserContextMenuItem> oCDropdown, List<OculusUser> list, OculusUser oculusUser, SettingsDeviceAccountsSection.ContextMenuItemClickListener contextMenuItemClickListener) {
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mDropdown = oCDropdown;
        this.mAllUsers = list;
        this.mCurrentUser = oculusUser;
        this.mOnContextMenuItemClickListener = contextMenuItemClickListener;
    }

    @Override // android.widget.Adapter
    public int getCount() {
        return this.mAllUsers.size();
    }

    @Override // android.widget.Adapter
    public Object getItem(int i) {
        return this.mAllUsers.get(i);
    }

    @Override // android.widget.Adapter
    public long getItemId(int i) {
        return this.mAllUsers.get(i).getUserId();
    }

    @Override // android.widget.Adapter
    public View getView(int i, View view, ViewGroup viewGroup) {
        OculusUserViewHolder oculusUserViewHolder;
        if (view == null) {
            UserGridCard userGridCard = new UserGridCard(this.mContext, this.mPanelApp, this.mDropdown, SettingsAccountsSectionUserCardBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false), this.mOnContextMenuItemClickListener);
            oculusUserViewHolder = new OculusUserViewHolder(userGridCard);
            view = userGridCard.getView();
            view.setTag(oculusUserViewHolder);
        } else {
            oculusUserViewHolder = (OculusUserViewHolder) view.getTag();
        }
        bindView(i, oculusUserViewHolder.mUserGridCard);
        return view;
    }

    public void setAllUsers(List<OculusUser> list) {
        this.mAllUsers = list;
    }

    private class OculusUserViewHolder {
        UserGridCard mUserGridCard;

        public OculusUserViewHolder(UserGridCard userGridCard) {
            this.mUserGridCard = userGridCard;
        }
    }

    private void bindView(int i, UserGridCard userGridCard) {
        OculusUser oculusUser = this.mAllUsers.get(i);
        userGridCard.bind(oculusUser, canUserBeRemoved(oculusUser));
    }

    public boolean canUserBeRemoved(OculusUser oculusUser) {
        return !SettingsDeviceAccountsSection.isDeviceOwner(oculusUser) && (SettingsDeviceAccountsSection.isDeviceOwner(this.mCurrentUser) || (this.mCurrentUser.getUserId() == oculusUser.getUserId()));
    }
}
