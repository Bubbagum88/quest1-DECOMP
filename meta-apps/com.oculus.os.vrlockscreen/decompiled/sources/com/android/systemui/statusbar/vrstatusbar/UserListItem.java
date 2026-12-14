package com.android.systemui.statusbar.vrstatusbar;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.userserver.api.user.OculusUser;
import java.text.DateFormat;

/* loaded from: classes.dex */
class UserListItem extends LinearLayout {
    private TextView description;
    private UserIconPresenter iconPresenter;
    private TextView name;
    private OculusUser user;

    public UserListItem(Context context) {
        super(context);
    }

    public UserListItem(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // android.view.View
    protected void onFinishInflate() {
        super.onFinishInflate();
        this.iconPresenter = new UserIconPresenter((UserAvatarView) findViewById(R$id.user_item_icon));
        this.description = (TextView) findViewById(R$id.user_item_id);
        this.name = (TextView) findViewById(R$id.user_item_name);
    }

    void populate(OculusUser oculusUser, int i, UserIconFetcher userIconFetcher) {
        this.user = oculusUser;
        int userId = oculusUser.getUserId();
        this.iconPresenter.update(userId, userIconFetcher);
        this.name.setText(oculusUser.getUserName());
        if (userId == i) {
            this.description.setText(R$string.user_description_current_user);
        } else if (userId == 0) {
            this.description.setText(R$string.user_description_device_owner);
        } else {
            this.description.setText(getContext().getString(R$string.user_description_secondary_user, DateFormat.getDateInstance(2).format(Long.valueOf(oculusUser.getCreationTime()))));
        }
    }

    public OculusUser getUser() {
        return this.user;
    }
}
