package com.oculus.common.settings.permissions;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class PrivacyPermissionsViewModel extends BaseObservable implements ViewModelLifecycle {
    private final Context mContext;
    private final PanelAppBase mPanelApp;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private final HashMap<String, HashSet<PrivacyPermissionsItem>> mActiveAppPermissions = new HashMap<>();
    private final HashSet<WeakReference<Listener>> mListeners = new HashSet<>();

    @Nullable
    private String mLastPausedApp = null;
    private boolean mMicrophoneActive = false;
    private boolean mETActive = false;
    private boolean mFTActive = false;

    public interface Listener {
        void onActivePermissionsChanged(Set<PrivacyPermissionsItem> set);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    @Cleanup
    public void destroy() {
    }

    @Initializer
    public PrivacyPermissionsViewModel(Context context, PanelAppBase panelAppBase) {
        this.mContext = context;
        this.mPanelApp = panelAppBase;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        if (getEnabled(this.mPanelApp)) {
            this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.settings.permissions.-$$Lambda$PrivacyPermissionsViewModel$f1mIl5n-ERHEEymhkbMtzChcIbQ
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$new$0$PrivacyPermissionsViewModel();
                }
            });
        }
    }

    @Bindable
    public int getIndicatorButtonVisibility() {
        if (!getEnabled(this.mPanelApp)) {
            return 8;
        }
        synchronized (this.mActiveAppPermissions) {
            return this.mActiveAppPermissions.isEmpty() ? 8 : 0;
        }
    }

    @Bindable
    public int getIndicatorVisibility() {
        return !getEnabled(this.mPanelApp) ? 8 : 0;
    }

    @Bindable
    public boolean getMicrophoneActive() {
        return this.mMicrophoneActive;
    }

    @Bindable
    public boolean getETActive() {
        return this.mETActive;
    }

    @Bindable
    public boolean getFTActive() {
        return this.mFTActive;
    }

    public void addListener(Listener listener) {
        Set<PrivacyPermissionsItem> activePrivacyItems;
        this.mListeners.add(new WeakReference<>(listener));
        synchronized (this.mActiveAppPermissions) {
            activePrivacyItems = getActivePrivacyItems(this.mActiveAppPermissions);
        }
        listener.onActivePermissionsChanged(activePrivacyItems);
    }

    public void handleActivityStateChanges() {
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.common.settings.permissions.-$$Lambda$PrivacyPermissionsViewModel$o0Z5RTTosD9tugeR4sW1tEl2g9c
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$handleActivityStateChanges$1$PrivacyPermissionsViewModel();
            }
        });
    }

    public List<String> getActivePackages() {
        ArrayList arrayList;
        synchronized (this.mActiveAppPermissions) {
            arrayList = new ArrayList(this.mActiveAppPermissions.keySet());
            Collections.sort(arrayList);
        }
        return arrayList;
    }

    public List<PrivacyPermissionsItem> getItemsForPackage(String str) {
        synchronized (this.mActiveAppPermissions) {
            HashSet<PrivacyPermissionsItem> hashSet = this.mActiveAppPermissions.get(str);
            if (hashSet == null) {
                return new ArrayList();
            }
            ArrayList arrayList = new ArrayList(hashSet);
            Collections.sort(arrayList);
            return arrayList;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: fetchCurrentlyPausedApp, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public void lambda$new$0$PrivacyPermissionsViewModel() {
        String foregroundApp = new ActivityManagerUtils().getForegroundApp(this.mContext);
        if (this.mLastPausedApp != null) {
            synchronized (this.mActiveAppPermissions) {
                this.mActiveAppPermissions.remove(this.mLastPausedApp);
            }
        }
        if (foregroundApp != null && !foregroundApp.isEmpty() && !foregroundApp.equals("com.oculus.shellenv")) {
            insertAppPermissions(foregroundApp, PermissionsUtil.getRequestedPermissionsForApp(this.mContext, foregroundApp));
        }
        this.mLastPausedApp = foregroundApp;
    }

    @VisibleForTesting
    public void insertAppPermissions(String str, List<String> list) {
        Set<PrivacyPermissionsItem> activePrivacyItems;
        HashSet<PrivacyPermissionsItem> hashSet = new HashSet<>();
        for (String str2 : list) {
            PrivacyPermissionsItem itemForAndroidPermission = PrivacyPermissionsItem.getItemForAndroidPermission(str2);
            if (itemForAndroidPermission != null && PermissionsUtil.isPermissionGranted(this.mContext, str2, str)) {
                hashSet.add(itemForAndroidPermission);
            }
        }
        synchronized (this.mActiveAppPermissions) {
            logPermissionActiveChanges(str, this.mActiveAppPermissions.get(str), hashSet);
            if (!hashSet.isEmpty()) {
                this.mActiveAppPermissions.put(str, hashSet);
            } else {
                this.mActiveAppPermissions.remove(str);
            }
            activePrivacyItems = getActivePrivacyItems(this.mActiveAppPermissions);
        }
        this.mMicrophoneActive = activePrivacyItems.contains(PrivacyPermissionsItem.MICROPHONE);
        this.mETActive = activePrivacyItems.contains(PrivacyPermissionsItem.ET);
        this.mFTActive = activePrivacyItems.contains(PrivacyPermissionsItem.FT);
        notifyChange();
        HashSet hashSet2 = new HashSet();
        Iterator<WeakReference<Listener>> it = this.mListeners.iterator();
        while (it.hasNext()) {
            WeakReference<Listener> next = it.next();
            Listener listener = next.get();
            if (listener != null) {
                listener.onActivePermissionsChanged(activePrivacyItems);
            } else {
                hashSet2.add(next);
            }
        }
        Iterator it2 = hashSet2.iterator();
        while (it2.hasNext()) {
            this.mListeners.remove((WeakReference) it2.next());
        }
    }

    private void logPermissionActiveChanges(String str, @Nullable HashSet<PrivacyPermissionsItem> hashSet, HashSet<PrivacyPermissionsItem> hashSet2) {
        if (hashSet != null) {
            Iterator<PrivacyPermissionsItem> it = hashSet.iterator();
            while (it.hasNext()) {
                PrivacyPermissionsItem next = it.next();
                if (!hashSet2.contains(next)) {
                    logSinglePermissionActiveChanged(str, next, false);
                }
            }
        }
        Iterator<PrivacyPermissionsItem> it2 = hashSet2.iterator();
        while (it2.hasNext()) {
            PrivacyPermissionsItem next2 = it2.next();
            if (hashSet == null || !hashSet.contains(next2)) {
                logSinglePermissionActiveChanged(str, next2, true);
            }
        }
    }

    private void logSinglePermissionActiveChanged(String str, PrivacyPermissionsItem privacyPermissionsItem, boolean z) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_privacy_indicator_activity");
        analyticsEvent.setExtra("app_package_name", str);
        analyticsEvent.setExtra("category", privacyPermissionsItem.toString());
        analyticsEvent.setExtra("active", z ? "on" : "off");
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    private static Set<PrivacyPermissionsItem> getActivePrivacyItems(HashMap<String, HashSet<PrivacyPermissionsItem>> map) {
        HashSet hashSet = new HashSet();
        Iterator<HashSet<PrivacyPermissionsItem>> it = map.values().iterator();
        while (it.hasNext()) {
            Iterator<PrivacyPermissionsItem> it2 = it.next().iterator();
            while (it2.hasNext()) {
                hashSet.add(it2.next());
            }
        }
        return hashSet;
    }

    public static boolean getEnabled(PanelAppBase panelAppBase) {
        return DeviceConfigHelper.getBoolean(panelAppBase.getContext(), SystemUXDeviceConfig.PRIVACY_INDICATOR);
    }
}
