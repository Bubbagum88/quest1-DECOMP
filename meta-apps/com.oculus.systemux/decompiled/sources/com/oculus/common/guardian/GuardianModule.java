package com.oculus.common.guardian;

import android.util.Log;
import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GuardianModule {
    public static final int GUARDIAN_CONFIG_3DOF_MODE = 10;
    public static final int GUARDIAN_CONFIG_BLOCK_DESK_CREATION = 26;
    public static final int GUARDIAN_CONFIG_HAND_TRIGGER_DIST = 2;
    public static final int GUARDIAN_CONFIG_HAND_VELOCITY_TRIGGER = 7;
    public static final int GUARDIAN_CONFIG_HMD_TRIGGER_DIST = 1;
    public static final int GUARDIAN_CONFIG_HMD_VELOCITY_TRIGGER = 6;
    public static final int GUARDIAN_CONFIG_PARM_ACTIVE_BOUND_TYPE = 23;
    public static final int GUARDIAN_CONFIG_PARM_CUSTOMIZE_BOUNDARY_COLOR = 17;
    public static final int GUARDIAN_CONFIG_PARM_GLANCEABLE_BOUNDARIES = 16;
    public static final int GUARDIAN_CONFIG_PARM_INTRUSION_DETECTION = 19;
    public static final int GUARDIAN_CONFIG_PARM_REALITY_TUNER_VALUE = 20;
    public static final int GUARDIAN_CONFIG_SHOW_DEBUG_UI_TOGGLE = 29;
    public static final int GUARDIAN_CONFIG_SIMPLE_SETTING = 13;
    public static final int GUARDIAN_SETTINGS_CONFIG = 8;
    public static final float GUARDIAN_SLIDER_MAX_VALUE = 100.0f;
    public static final int GUARDIAN_SLIDER_MIN_VALUE = 0;
    public static final float GUARDIAN_UNKNOWN_VALUE = -1.0f;
    private static final String TAG = LoggingUtil.tag(GuardianModule.class);
    private final GuardianClient mClient;
    private final SparseArray<Set<GuardianConfigUpdateListener>> mUpdateListeners = new SparseArray<>();
    private final Map<Integer, Float> mCachedConfigValues = new HashMap<Integer, Float>() { // from class: com.oculus.common.guardian.GuardianModule.1
    };

    @FunctionalInterface
    public interface GuardianConfigUpdateListener {
        void onUpdate(float f);
    }

    public GuardianModule(GuardianClient guardianClient) {
        this.mClient = guardianClient;
    }

    public void updateGuardianSettings(int i, float f) {
        this.mCachedConfigValues.put(Integer.valueOf(i), Float.valueOf(f));
        notifyUpdateListeners(i, f);
    }

    public void addGuardianUpdateListener(int i, GuardianConfigUpdateListener guardianConfigUpdateListener) {
        if (this.mUpdateListeners.get(i) == null) {
            this.mUpdateListeners.put(i, new HashSet());
        }
        Set<GuardianConfigUpdateListener> set = this.mUpdateListeners.get(i);
        if (set == null) {
            Log.e(TAG, "Unexpected null guardian update listeners.");
        } else {
            set.add(guardianConfigUpdateListener);
        }
    }

    public void removeGuardianUpdateListener(int i, GuardianConfigUpdateListener guardianConfigUpdateListener) {
        Set<GuardianConfigUpdateListener> set = this.mUpdateListeners.get(i);
        if (set != null) {
            set.remove(guardianConfigUpdateListener);
        }
    }

    private void notifyUpdateListeners(int i, float f) {
        Set<GuardianConfigUpdateListener> set = this.mUpdateListeners.get(i);
        if (set != null) {
            Iterator<GuardianConfigUpdateListener> it = set.iterator();
            while (it.hasNext()) {
                it.next().onUpdate(f);
            }
        }
    }

    public float getGuardianConfigValue(int i) {
        return this.mCachedConfigValues.getOrDefault(Integer.valueOf(i), Float.valueOf(-1.0f)).floatValue();
    }

    public float setGuardianConfigValue(int i, float f) {
        return this.mClient.setGuardianConfigValue(i, f);
    }
}
