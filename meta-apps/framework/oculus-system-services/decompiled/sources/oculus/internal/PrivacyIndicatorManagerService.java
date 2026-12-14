package oculus.internal;

import android.app.AppOpsManager;
import android.content.Context;
import android.media.AudioManager;
import android.media.AudioRecordingConfiguration;
import android.os.Binder;
import android.os.Handler;
import android.os.Looper;
import android.os.UserHandle;
import android.util.Log;
import android.util.SparseArray;
import android.util.SparseIntArray;
import com.android.internal.annotations.GuardedBy;
import com.android.internal.annotations.VisibleForTesting;
import com.android.internal.os.BackgroundThread;
import com.oculus.os.PrivacyIndicatorInfo;
import com.oculus.os.PrivacyIndicatorManager;
import com.oculus.os.platform.internal.R;
import java.util.ArrayList;
import java.util.List;
import oculus.internal.IPrivacyIndicatorManagerService;
import oculus.internal.PrivacyIndicatorManagerService;
import oculus.platform.Manifest;

/* loaded from: classes.dex */
public class PrivacyIndicatorManagerService extends OculusSystemService implements AppOpsManager.OnOpActiveChangedListener, AppOpsManager.OnOpNotedListener {
    private static final long NOTED_OP_TIME_DELAY_MS = 5000;
    private static final String TAG = "PrivacyIndicatorManagerService";

    @GuardedBy({"mActiveItems"})
    private final List<PrivacyIndicatorInfo> mActiveItems;
    private final AppOpsManager mAppOps;
    private final AudioManager mAudioManager;
    private final AudioManager.AudioRecordingCallback mAudioRecordingCallback;
    private H mBGHandler;
    private final IPrivacyIndicatorManagerService.Stub mBinder;
    private final Context mContext;

    @GuardedBy({"mNotedItems"})
    private final List<PrivacyIndicatorInfo> mNotedItems;

    @GuardedBy({"mActiveItems"})
    private final SparseArray<ArrayList<AudioRecordingConfiguration>> mRecordingsByUid;
    private static final Boolean DEBUG = false;
    private static SparseIntArray APP_OPS_TO_PRIVACY_INDICATORS = createMapping();

    private static SparseIntArray createMapping() {
        SparseIntArray sparseIntArray = new SparseIntArray(3);
        sparseIntArray.put(27, 0);
        sparseIntArray.put(92, 2);
        sparseIntArray.put(93, 1);
        return sparseIntArray;
    }

    public PrivacyIndicatorManagerService(Context context) {
        super(context);
        this.mActiveItems = new ArrayList();
        this.mNotedItems = new ArrayList();
        this.mRecordingsByUid = new SparseArray<>();
        this.mBinder = new IPrivacyIndicatorManagerService.Stub() { // from class: oculus.internal.PrivacyIndicatorManagerService.1
            @Override // oculus.internal.IPrivacyIndicatorManagerService
            public List<PrivacyIndicatorInfo> getActivePrivacyIndicators() {
                PrivacyIndicatorManagerService.this.mContext.enforceCallingPermission(Manifest.permission.OBSERVE_PRIVACY_INDICATORS, PrivacyIndicatorManagerService.TAG);
                return PrivacyIndicatorManagerService.this.getActivePrivacyIndicators();
            }
        };
        this.mAudioRecordingCallback = new AudioManager.AudioRecordingCallback() { // from class: oculus.internal.PrivacyIndicatorManagerService.2
            @Override // android.media.AudioManager.AudioRecordingCallback
            public void onRecordingConfigChanged(List<AudioRecordingConfiguration> list) {
                synchronized (PrivacyIndicatorManagerService.this.mActiveItems) {
                    PrivacyIndicatorManagerService.this.mRecordingsByUid.clear();
                    int size = list.size();
                    for (int i = 0; i < size; i++) {
                        AudioRecordingConfiguration audioRecordingConfiguration = list.get(i);
                        ArrayList arrayList = (ArrayList) PrivacyIndicatorManagerService.this.mRecordingsByUid.get(audioRecordingConfiguration.getClientUid());
                        if (arrayList == null) {
                            arrayList = new ArrayList();
                            PrivacyIndicatorManagerService.this.mRecordingsByUid.put(audioRecordingConfiguration.getClientUid(), arrayList);
                        }
                        arrayList.add(audioRecordingConfiguration);
                    }
                }
            }
        };
        this.mContext = context;
        this.mAppOps = (AppOpsManager) context.getSystemService("appops");
        this.mAudioManager = (AudioManager) context.getSystemService("audio");
        this.mBGHandler = new H(BackgroundThread.getHandler().getLooper());
    }

    @VisibleForTesting
    protected void setListening(boolean z) {
        if (z) {
            this.mAppOps.startWatchingActive(getAppOps(), this);
            this.mAppOps.startWatchingNoted(getAppOps(), this);
            this.mAudioManager.registerAudioRecordingCallback(this.mAudioRecordingCallback, this.mBGHandler);
            this.mBGHandler.post(new Runnable() { // from class: oculus.internal.-$$Lambda$PrivacyIndicatorManagerService$er5Sd9f7p9-OU982TFK49Z_4tX0
                @Override // java.lang.Runnable
                public final void run() {
                    PrivacyIndicatorManagerService.this.lambda$setListening$0$PrivacyIndicatorManagerService();
                }
            });
            return;
        }
        this.mAppOps.stopWatchingActive(this);
        this.mAppOps.stopWatchingNoted(this);
        this.mAudioManager.unregisterAudioRecordingCallback(this.mAudioRecordingCallback);
        this.mBGHandler.removeCallbacksAndMessages(null);
        synchronized (this.mActiveItems) {
            this.mActiveItems.clear();
            this.mRecordingsByUid.clear();
        }
        synchronized (this.mNotedItems) {
            this.mNotedItems.clear();
        }
    }

    public /* synthetic */ void lambda$setListening$0$PrivacyIndicatorManagerService() {
        this.mAudioRecordingCallback.onRecordingConfigChanged(this.mAudioManager.getActiveRecordingConfigurations());
    }

    @VisibleForTesting
    protected void setBGHandler(H h) {
        this.mBGHandler = h;
    }

    private static int[] getAppOps() {
        int size = APP_OPS_TO_PRIVACY_INDICATORS.size();
        int[] iArr = new int[size];
        for (int i = 0; i < size; i++) {
            iArr[i] = APP_OPS_TO_PRIVACY_INDICATORS.keyAt(i);
        }
        return iArr;
    }

    public void onStart() {
        setListening(true);
        publishBinderService(PrivacyIndicatorManager.PRIVACY_INDICATOR_SERVICE_NAME, this.mBinder);
    }

    @VisibleForTesting
    protected List<PrivacyIndicatorInfo> getActivePrivacyIndicators() {
        return getActivePrivacyIndicatorsForUser(UserHandle.getUserId(Binder.getCallingUid()));
    }

    @VisibleForTesting
    protected List<PrivacyIndicatorInfo> getActivePrivacyIndicatorsForUser(int i) {
        int i2;
        ArrayList arrayList = new ArrayList();
        synchronized (this.mActiveItems) {
            int size = this.mActiveItems.size();
            for (int i3 = 0; i3 < size; i3++) {
                PrivacyIndicatorInfo privacyIndicatorInfo = this.mActiveItems.get(i3);
                if ((i == -1 || UserHandle.getUserId(privacyIndicatorInfo.getUid()) == i) && !privacyIndicatorInfo.isDisabled()) {
                    arrayList.add(privacyIndicatorInfo);
                }
            }
        }
        synchronized (this.mNotedItems) {
            int size2 = this.mNotedItems.size();
            for (i2 = 0; i2 < size2; i2++) {
                PrivacyIndicatorInfo privacyIndicatorInfo2 = this.mNotedItems.get(i2);
                if (i == -1 || UserHandle.getUserId(privacyIndicatorInfo2.getUid()) == i) {
                    arrayList.add(privacyIndicatorInfo2);
                }
            }
        }
        if (DEBUG.booleanValue()) {
            Log.d(TAG, "List of active privacy indicators for user: " + i + " are: " + arrayList);
        }
        return arrayList;
    }

    public void onOpActiveChanged(int i, int i2, String str, boolean z) {
        boolean z2 = true;
        if (DEBUG.booleanValue()) {
            Log.w(TAG, String.format("onActiveChanged(%d,%d,%s,%s)", Integer.valueOf(i), Integer.valueOf(i2), str, Boolean.toString(z)));
        }
        int i3 = APP_OPS_TO_PRIVACY_INDICATORS.get(i);
        if (updateActives(i3, i2, str, z)) {
            synchronized (this.mNotedItems) {
                if (getPrivacyIndicatorUsageLocked(this.mNotedItems, i3, i2, str) == null) {
                    z2 = false;
                }
            }
            if (!z2) {
                broadcastChange(i3, i2, str, z);
            }
        }
    }

    public void onOpNoted(int i, int i2, String str, int i3) {
        boolean z;
        if (DEBUG.booleanValue()) {
            Log.w(TAG, "Noted op: " + i + " with result " + AppOpsManager.MODE_NAMES[i3] + " for package " + str);
        }
        int i4 = APP_OPS_TO_PRIVACY_INDICATORS.get(i);
        if (i3 == 0 && addNoted(i4, i2, str)) {
            synchronized (this.mActiveItems) {
                z = getPrivacyIndicatorUsageLocked(this.mActiveItems, i4, i2, str) != null;
            }
            if (!z) {
                broadcastChange(i4, i2, str, true);
            }
        }
    }

    private PrivacyIndicatorInfo getPrivacyIndicatorUsageLocked(List<PrivacyIndicatorInfo> list, int i, int i2, String str) {
        int size = list.size();
        for (int i3 = 0; i3 < size; i3++) {
            PrivacyIndicatorInfo privacyIndicatorInfo = list.get(i3);
            if (privacyIndicatorInfo.getPrivacyIndicator() == i && privacyIndicatorInfo.getUid() == i2 && privacyIndicatorInfo.getPackageName().equals(str)) {
                return privacyIndicatorInfo;
            }
        }
        return null;
    }

    private boolean updateActives(int i, int i2, String str, boolean z) {
        synchronized (this.mActiveItems) {
            PrivacyIndicatorInfo privacyIndicatorUsageLocked = getPrivacyIndicatorUsageLocked(this.mActiveItems, i, i2, str);
            boolean z2 = true;
            if (privacyIndicatorUsageLocked == null && z) {
                PrivacyIndicatorInfo privacyIndicatorInfo = new PrivacyIndicatorInfo(i, i2, str, z);
                if (isPrivacyIndicatorRelatedToMicrophone(i)) {
                    privacyIndicatorInfo.setDisabled(isAnyRecordingPausedLocked(i2));
                }
                this.mActiveItems.add(privacyIndicatorInfo);
                if (privacyIndicatorInfo.isDisabled()) {
                    z2 = false;
                }
                return z2;
            }
            if (privacyIndicatorUsageLocked == null || z) {
                return false;
            }
            this.mActiveItems.remove(privacyIndicatorUsageLocked);
            return true;
        }
    }

    private boolean isAnyRecordingPausedLocked(int i) {
        ArrayList<AudioRecordingConfiguration> arrayList = this.mRecordingsByUid.get(i);
        if (arrayList == null) {
            return false;
        }
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            if (arrayList.get(i2).isClientSilenced()) {
                return true;
            }
        }
        return false;
    }

    private boolean addNoted(int i, int i2, String str) {
        PrivacyIndicatorInfo privacyIndicatorUsageLocked;
        boolean z;
        synchronized (this.mNotedItems) {
            privacyIndicatorUsageLocked = getPrivacyIndicatorUsageLocked(this.mNotedItems, i, i2, str);
            z = true;
            if (privacyIndicatorUsageLocked != null) {
                z = false;
            } else {
                privacyIndicatorUsageLocked = new PrivacyIndicatorInfo(i, i2, str, true);
                this.mNotedItems.add(privacyIndicatorUsageLocked);
                if (DEBUG.booleanValue()) {
                    Log.w(TAG, "Added item: " + privacyIndicatorUsageLocked.toString());
                }
            }
        }
        this.mBGHandler.removeCallbacksAndMessages(privacyIndicatorUsageLocked);
        this.mBGHandler.scheduleRemoval(privacyIndicatorUsageLocked, 5000L);
        return z;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void removeNoted(int i, int i2, String str) {
        boolean z;
        synchronized (this.mNotedItems) {
            PrivacyIndicatorInfo privacyIndicatorUsageLocked = getPrivacyIndicatorUsageLocked(this.mNotedItems, i, i2, str);
            if (privacyIndicatorUsageLocked == null) {
                return;
            }
            this.mNotedItems.remove(privacyIndicatorUsageLocked);
            if (DEBUG.booleanValue()) {
                Log.w(TAG, "Removed item: " + privacyIndicatorUsageLocked.toString());
            }
            synchronized (this.mActiveItems) {
                z = getPrivacyIndicatorUsageLocked(this.mActiveItems, i, i2, str) != null;
            }
            if (!z) {
                broadcastChange(i, i2, str, false);
            }
        }
    }

    protected class H extends Handler {
        H(Looper looper) {
            super(looper);
        }

        public void scheduleRemoval(final PrivacyIndicatorInfo privacyIndicatorInfo, long j) {
            removeCallbacksAndMessages(privacyIndicatorInfo);
            postDelayed(new Runnable() { // from class: oculus.internal.-$$Lambda$PrivacyIndicatorManagerService$H$8mh0We1BnOvKSbzyzPQq-MAX09c
                @Override // java.lang.Runnable
                public final void run() {
                    PrivacyIndicatorManagerService.H.this.lambda$scheduleRemoval$0$PrivacyIndicatorManagerService$H(privacyIndicatorInfo);
                }
            }, privacyIndicatorInfo, j);
        }

        public /* synthetic */ void lambda$scheduleRemoval$0$PrivacyIndicatorManagerService$H(PrivacyIndicatorInfo privacyIndicatorInfo) {
            PrivacyIndicatorManagerService.this.removeNoted(privacyIndicatorInfo.getPrivacyIndicator(), privacyIndicatorInfo.getUid(), privacyIndicatorInfo.getPackageName());
        }
    }

    private boolean isPrivacyIndicatorRelatedToMicrophone(int i) {
        return i == 0;
    }

    private void broadcastChange(int i, int i2, String str, boolean z) {
        if (DEBUG.booleanValue()) {
            Log.d(TAG, "sending broadcast for privacy indicator: " + i + " uid: " + i2 + " package name: " + str + " active: " + z);
        }
        android.content.Intent intent = new android.content.Intent();
        PrivacyIndicatorInfo privacyIndicatorInfo = new PrivacyIndicatorInfo(i, i2, str, z);
        ArrayList arrayList = new ArrayList();
        arrayList.add(privacyIndicatorInfo);
        intent.setPackage(this.mContext.getResources().getString(R.string.config_privacyIndicatorsReceiverPackage));
        intent.setAction(PrivacyIndicatorManager.ACTION_PRIVACY_INDICATORS_UPDATE);
        intent.putExtra(PrivacyIndicatorManager.EXTRA_PRIVACY_INDICATORS, arrayList);
        this.mContext.sendBroadcastAsUser(intent, UserHandle.of(i2), Manifest.permission.OBSERVE_PRIVACY_INDICATORS);
    }
}
