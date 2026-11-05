package com.oculus.panelapp.anytimeui.bar.status;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.status.StatusViewModel;
import com.oculus.library.model.App;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.bar.BarViewModel;
import com.oculus.panelapp.anytimeui.bar.apps.AppPanelData;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.HashMap;
import java.util.Map;
import java.util.function.Consumer;
import java.util.function.Predicate;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemStatusViewModel extends StatusViewModel {
    private final BarViewModel mBarViewModel;
    private final Context mContext;

    @Nullable
    private String mFocusedAppId;
    private int mNotificationBadgeVisibility;

    @Nullable
    private AppPanelData mNotificationsApp;
    private boolean mNotificationsSelected;
    private final AnytimeUIAndroidPanelApp mPanelApp;

    @Nullable
    private AppPanelData mProfileApp;
    private boolean mProfileSelected;

    @Nullable
    private AppPanelData mQuickSettingsApp;
    private boolean mQuickSettingsSelected;

    @Bindable
    public int getOnlinePresenceIndicatorVisibility() {
        return 8;
    }

    public SystemStatusViewModel(Context context, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        super(context);
        this.mNotificationBadgeVisibility = 8;
        this.mContext = context;
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mBarViewModel = anytimeUIAndroidPanelApp.acquireBarViewModel();
    }

    public void setUnreadNotifications(boolean z) {
        this.mNotificationBadgeVisibility = z ? 0 : 8;
        notifyPropertyChanged(BR.notificationBadgeVisibility);
    }

    @Bindable
    public int getNotificationBadgeVisibility() {
        return this.mNotificationBadgeVisibility;
    }

    @Bindable
    public boolean getIsNotificationsSelected() {
        return this.mNotificationsSelected;
    }

    @Bindable
    public boolean getIsProfileSelected() {
        return this.mProfileSelected;
    }

    @Bindable
    public boolean getIsQuickSettingsSelected() {
        return this.mQuickSettingsSelected;
    }

    @Override // com.oculus.common.status.StatusViewModel, com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mPanelApp.releaseBarViewModel();
        super.destroy();
    }

    @Nullable
    public AppPanelData getNotificationsApp() {
        return this.mNotificationsApp;
    }

    @Nullable
    public AppPanelData getProfileApp() {
        return this.mProfileApp;
    }

    @Nullable
    public AppPanelData getQuickSettingsApp() {
        return this.mQuickSettingsApp;
    }

    public void updatePanelsShown(HashMap<String, AppPanelData> map) {
        this.mNotificationsApp = map.get(FakeAppUtil.NOTIFICATIONS_APP);
        this.mProfileApp = map.get(FakeAppUtil.PROFILE_APP);
        this.mQuickSettingsApp = map.get(FakeAppUtil.QUICK_SETTINGS_APP);
        AppPanelData appPanelData = this.mNotificationsApp;
        boolean z = appPanelData != null && appPanelData.getHasForegroundedPanels();
        AppPanelData appPanelData2 = this.mProfileApp;
        boolean z2 = appPanelData2 != null && appPanelData2.getHasForegroundedPanels();
        AppPanelData appPanelData3 = this.mQuickSettingsApp;
        boolean z3 = appPanelData3 != null && appPanelData3.getHasForegroundedPanels();
        if (this.mNotificationsSelected != z) {
            this.mNotificationsSelected = z;
            notifyPropertyChanged(BR.isNotificationsSelected);
        }
        if (this.mProfileSelected != z2) {
            this.mProfileSelected = z2;
            notifyPropertyChanged(BR.isProfileSelected);
        }
        if (this.mQuickSettingsSelected != z3) {
            this.mQuickSettingsSelected = z3;
            notifyPropertyChanged(BR.isQuickSettingsSelected);
        }
        updateFocusedAppForLogging(map);
    }

    @Nullable
    public String getFocusedAppId() {
        return this.mFocusedAppId;
    }

    private void updateFocusedAppForLogging(HashMap<String, AppPanelData> map) {
        map.entrySet().stream().filter(new Predicate() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusViewModel$abFIpO0VuvkKcThaHoqmaMB-iJc
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((AppPanelData) ((Map.Entry) obj).getValue()).getHasFocusedPanels();
            }
        }).findFirst().ifPresent(new Consumer() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusViewModel$av0NeIL2MxihTPMQzfXeex5YQZU
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$updateFocusedAppForLogging$2$SystemStatusViewModel((Map.Entry) obj);
            }
        });
    }

    public /* synthetic */ void lambda$updateFocusedAppForLogging$2$SystemStatusViewModel(final Map.Entry entry) {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.status.-$$Lambda$SystemStatusViewModel$GCPjZ9H7AqY0trc2z1MPQKoeG8Y
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateFocusedAppForLogging$1$SystemStatusViewModel(entry);
            }
        });
    }

    public /* synthetic */ void lambda$updateFocusedAppForLogging$1$SystemStatusViewModel(Map.Entry entry) {
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.mContext, (String) entry.getKey());
        this.mFocusedAppId = application_BLOCKING != null ? application_BLOCKING.id : (String) entry.getKey();
    }
}
