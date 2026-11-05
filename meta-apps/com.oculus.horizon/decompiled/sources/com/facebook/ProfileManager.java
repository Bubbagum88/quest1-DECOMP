package com.facebook;

import android.content.Intent;
import com.facebook.internal.Utility;
import com.facebook.internal.Validate;
import kotlin.C01810Er;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public final class ProfileManager {
    public static final String ACTION_CURRENT_PROFILE_CHANGED = "com.facebook.sdk.ACTION_CURRENT_PROFILE_CHANGED";
    public static final String EXTRA_NEW_PROFILE = "com.facebook.sdk.EXTRA_NEW_PROFILE";
    public static final String EXTRA_OLD_PROFILE = "com.facebook.sdk.EXTRA_OLD_PROFILE";
    public static volatile ProfileManager instance;
    public Profile currentProfile;
    public final C01810Er localBroadcastManager;
    public final ProfileCache profileCache;

    public static ProfileManager getInstance() {
        if (instance == null) {
            synchronized (ProfileManager.class) {
                if (instance == null) {
                    instance = new ProfileManager(C01810Er.A00(C08530qc.A05()), new ProfileCache());
                }
            }
        }
        return instance;
    }

    private void sendCurrentProfileChangedBroadcast(Profile profile, Profile profile2) {
        Intent intentA07 = C08530qc.A07(ACTION_CURRENT_PROFILE_CHANGED);
        intentA07.putExtra(EXTRA_OLD_PROFILE, profile);
        intentA07.putExtra(EXTRA_NEW_PROFILE, profile2);
        this.localBroadcastManager.A03(intentA07);
    }

    private void setCurrentProfile(Profile profile, boolean z) {
        Profile profile2 = this.currentProfile;
        this.currentProfile = profile;
        if (z) {
            ProfileCache profileCache = this.profileCache;
            if (profile != null) {
                profileCache.save(profile);
            } else {
                profileCache.clear();
            }
        }
        if (Utility.areObjectsEqual(profile2, profile)) {
            return;
        }
        sendCurrentProfileChangedBroadcast(profile2, profile);
    }

    public boolean loadCurrentProfile() {
        Profile profileLoad = this.profileCache.load();
        if (profileLoad == null) {
            return false;
        }
        setCurrentProfile(profileLoad, false);
        return true;
    }

    public ProfileManager(C01810Er c01810Er, ProfileCache profileCache) {
        Validate.notNull(c01810Er, "localBroadcastManager");
        Validate.notNull(profileCache, "profileCache");
        this.localBroadcastManager = c01810Er;
        this.profileCache = profileCache;
    }

    public Profile getCurrentProfile() {
        return this.currentProfile;
    }

    public void setCurrentProfile(Profile profile) {
        setCurrentProfile(profile, true);
    }
}
