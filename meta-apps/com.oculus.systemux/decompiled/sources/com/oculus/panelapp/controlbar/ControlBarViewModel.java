package com.oculus.panelapp.controlbar;

import android.content.Context;
import android.util.Log;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.controlbar.controlbarmenu.CastButtonState;
import com.oculus.panelapp.controlbar.controlbarmenu.ControlBarMenuItems;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControlBarViewModel extends BaseObservable {
    private static final String TAG = LoggingUtil.tag(ControlBarViewModel.class);
    private String mBarId;
    private Context mContext;
    private ControlBarMenuItems mControlBarMenuItems;

    @Nullable
    private String mDisplayName;
    private List<IconMenuItem> mIconMenuItems;

    @Nullable
    private Action mOverflowMenuSourceAction;

    @Nullable
    private PinButtonState mPinButton;
    private List<TextMenuItem> mTextMenuItems;

    public ControlBarViewModel(String str, Context context) {
        Log.d(TAG, "Constructing ViewModel for barId: " + str);
        this.mBarId = str;
        this.mContext = context;
        this.mTextMenuItems = new ArrayList();
        this.mIconMenuItems = new ArrayList();
        this.mControlBarMenuItems = new ControlBarMenuItems();
    }

    public String getBarId() {
        return this.mBarId;
    }

    @Bindable
    @Nullable
    public String getDisplayName() {
        return this.mDisplayName;
    }

    public List<TextMenuItem> getCastMenuItem() {
        TextMenuItem castMenuItem;
        ArrayList arrayList = new ArrayList();
        if (this.mControlBarMenuItems.getCastButtonState() != null && (castMenuItem = ControlBarUtils.getCastMenuItem(this.mControlBarMenuItems.getCastButtonState(), this.mContext)) != null) {
            arrayList.add(castMenuItem);
        }
        return arrayList;
    }

    public boolean isStopInLargeScreen() {
        return this.mControlBarMenuItems.getCastButtonState() != null && CastButtonState.StopActionType.CAST_STOP_IN_LARGE_SCREEN.equals(this.mControlBarMenuItems.getCastButtonState().getStopActionType());
    }

    public List<TextMenuItem> getTextMenuItems() {
        if (isOverflowCastMenu()) {
            return getCastMenuItem();
        }
        return this.mTextMenuItems;
    }

    public List<IconMenuItem> getIconMenuItems() {
        if (isOverflowCastMenu()) {
            return new ArrayList();
        }
        return this.mIconMenuItems;
    }

    public void updateState(ControlBarState controlBarState) {
        this.mDisplayName = controlBarState.getDisplayName();
        OverflowMenu overflowMenu = controlBarState.getOverflowMenu();
        if (overflowMenu != null) {
            this.mTextMenuItems = overflowMenu.getTextMenuItems();
            this.mIconMenuItems = overflowMenu.getIconMenuItems();
        } else {
            this.mTextMenuItems.clear();
            this.mIconMenuItems.clear();
        }
        this.mControlBarMenuItems = controlBarState.getControlBarMenuItems();
        this.mPinButton = controlBarState.getPinButtonState();
        notifyChange();
    }

    public boolean shouldShowDisplayName() {
        String str = this.mDisplayName;
        return (str == null || str.isEmpty()) ? false : true;
    }

    public boolean shouldShowOverflowMenuButton() {
        return (this.mTextMenuItems.isEmpty() && this.mIconMenuItems.isEmpty()) ? false : true;
    }

    public boolean isCastButtonEnabled() {
        return this.mControlBarMenuItems.getCastButtonState() != null && this.mControlBarMenuItems.getCastButtonState().isEnabled();
    }

    public boolean isCastButtonVisible() {
        return this.mControlBarMenuItems.getCastButtonState() != null;
    }

    public boolean shouldShowTextItems() {
        return !getTextMenuItems().isEmpty();
    }

    public boolean shouldShowIconItems() {
        return !getIconMenuItems().isEmpty();
    }

    public boolean shouldShowDivider() {
        return shouldShowTextItems() && shouldShowIconItems();
    }

    @Nullable
    public Action getOverflowMenuSourceAction() {
        return this.mOverflowMenuSourceAction;
    }

    public void setOverflowMenuSourceAction(@Nullable Action action) {
        this.mOverflowMenuSourceAction = action;
    }

    public boolean isOverflowCastMenu() {
        Action action = this.mOverflowMenuSourceAction;
        return action != null && action.getActionName().equals(Action.CAST_MENU_ACTION);
    }

    public boolean isHitSlopEnabled() {
        return DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.CONTROL_BAR_HIT_SLOP_BUTTONS);
    }

    public boolean isCurrentlyCasting() {
        return this.mControlBarMenuItems.getCastButtonState() != null && this.mControlBarMenuItems.getCastButtonState().getState().equals(CastButtonState.State.CASTING);
    }

    public boolean isShouldShowStopCasting() {
        return isCurrentlyCasting() && isOverflowCastMenu();
    }

    public boolean isBackButtonEnabled() {
        return this.mControlBarMenuItems.getBackButtonState() != null && this.mControlBarMenuItems.getBackButtonState().isEnabled();
    }

    public boolean isBackButtonVisible() {
        return this.mControlBarMenuItems.getBackButtonState() != null && DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.CONTROL_BAR_BACK_BUTTON);
    }

    public boolean isPinButtonEnabled() {
        PinButtonState pinButtonState = this.mPinButton;
        return pinButtonState != null && pinButtonState.isEnabled();
    }

    public boolean isPanelPinned() {
        PinButtonState pinButtonState = this.mPinButton;
        return pinButtonState != null && pinButtonState.isPinned();
    }
}
