package com.oculus.panelapp.anytimeui.nux.TutorialDialogs;

import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager;
import com.oculus.systemdialog.DialogManager;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class AuiShowOnceTutorial {
    private static IPreferenceManagerCreator sPreferenceManagerCreator = new DefaultPreferenceManagerCreator();
    private final AnytimeUIAndroidPanelApp mPanelApp;

    @Nullable
    final String mPreRequisiteTutorialId;

    @VisibleForTesting
    final PreferencesManager mPreferencesManager;

    @VisibleForTesting
    final Set<String> mTutorialDependencies;
    private final String mTutorialId;

    public interface IPreferenceManagerCreator {
        PreferencesManager create();
    }

    public enum TutorialLaunchState {
        LAUNCHED,
        QUEUED,
        ALREADY_LAUNCHED,
        NOT_ENABLED
    }

    protected abstract boolean isFeatureEnabled();

    protected abstract void launchTutorial();

    public AuiShowOnceTutorial(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, String str, @Nullable String str2) {
        this(anytimeUIAndroidPanelApp, str, str2, sPreferenceManagerCreator.create());
    }

    protected AuiShowOnceTutorial(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, String str, @Nullable String str2, PreferencesManager preferencesManager) {
        this.mTutorialDependencies = new HashSet(Arrays.asList("first_time_nux_complete", TutorialDialogsManager.ONBOARDING_TUTORIAL_PREFERENCES_KEY));
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mTutorialId = str;
        this.mPreRequisiteTutorialId = str2;
        this.mPreferencesManager = preferencesManager;
        if (getPrerequisiteTutorialId() != null) {
            this.mTutorialDependencies.add(getPrerequisiteTutorialId());
        }
    }

    public AnytimeUIAndroidPanelApp getPanelApp() {
        return this.mPanelApp;
    }

    @Nullable
    protected String getPrerequisiteTutorialId() {
        return this.mPreRequisiteTutorialId;
    }

    public PreferencesManager getPreferencesManager() {
        return this.mPreferencesManager;
    }

    public String getTutorialId() {
        return this.mTutorialId;
    }

    public DialogManager getDialogManager() {
        return this.mPanelApp.getDialogManager();
    }

    protected boolean tutorialHasNotBeenSeen() {
        Pair pair = getPreferencesManager().getBoolean(getTutorialId());
        return ((Boolean) pair.first).booleanValue() && !((Boolean) pair.second).booleanValue();
    }

    protected boolean prerequisitesFulfilled() {
        if (TutorialDialogsManager.isNuxCompleted(getPreferencesManager())) {
            this.mTutorialDependencies.remove("first_time_nux_complete");
        }
        if (!this.mPanelApp.getOnboardingTutorial().isActive()) {
            this.mTutorialDependencies.remove(TutorialDialogsManager.ONBOARDING_TUTORIAL_PREFERENCES_KEY);
        }
        if (getPrerequisiteTutorialId() == null) {
            return this.mTutorialDependencies.isEmpty();
        }
        Pair pair = getPreferencesManager().getBoolean(getPrerequisiteTutorialId());
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            this.mTutorialDependencies.remove(getPrerequisiteTutorialId());
        }
        return this.mTutorialDependencies.isEmpty();
    }

    public TutorialLaunchState maybeLaunchTutorialIfNotPreviouslySeen() {
        if (!isFeatureEnabled()) {
            return TutorialLaunchState.NOT_ENABLED;
        }
        if (!tutorialHasNotBeenSeen()) {
            return TutorialLaunchState.ALREADY_LAUNCHED;
        }
        if (prerequisitesFulfilled()) {
            lambda$postLaunchToMainThread$0$AuiShowOnceTutorial();
            return TutorialLaunchState.LAUNCHED;
        }
        getPreferencesManager().setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(String[] strArr) {
                if (AuiShowOnceTutorial.this.prerequisitesFulfilled()) {
                    AuiShowOnceTutorial.this.postLaunchToMainThread();
                }
            }
        }, buildPrerequisiteKey());
        return TutorialLaunchState.QUEUED;
    }

    private String[] buildPrerequisiteKey() {
        return (String[]) new ArrayList(this.mTutorialDependencies).toArray(new String[0]);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: launchIfPreRequisitesFullfilled, reason: merged with bridge method [inline-methods] */
    public void lambda$postLaunchToMainThread$0$AuiShowOnceTutorial() {
        if (prerequisitesFulfilled()) {
            getPreferencesManager().clearListener();
            launchTutorial();
        }
    }

    protected UiThreadExecutor getExecutor() {
        return this.mPanelApp.getUiThreadExecutor();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void postLaunchToMainThread() {
        getExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.nux.TutorialDialogs.-$$Lambda$AuiShowOnceTutorial$FOjOegShE3TKmVCdfl_oppM5CiA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$postLaunchToMainThread$0$AuiShowOnceTutorial();
            }
        });
    }

    public void resetTutorialAsNotSeen() {
        getPreferencesManager().reset(getTutorialId());
    }

    private static class DefaultPreferenceManagerCreator implements IPreferenceManagerCreator {
        private DefaultPreferenceManagerCreator() {
        }

        @Override // com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AuiShowOnceTutorial.IPreferenceManagerCreator
        public PreferencesManager create() {
            return new PreferencesManager();
        }
    }

    public static void testOnlySetPreferenceManagerCreator(IPreferenceManagerCreator iPreferenceManagerCreator) {
        sPreferenceManagerCreator = iPreferenceManagerCreator;
    }
}
