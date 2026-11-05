package com.facebook.secure.context;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import com.facebook.secure.intent.BaseIntentScope;
import com.facebook.secure.intent.plugins.IntentLaunchObservingPlugin;
import com.facebook.secure.intent.plugins.IntentLaunchingPlugin;
import com.facebook.secure.intent.plugins.IntentMetadata;
import java.util.List;
import javax.annotation.Nullable;

@SuppressLint({"BadSuperClassIntentLauncher", "ImprovedNewApi", "BadMethodUse-androidx.fragment.app.Fragment.startActivityForResult", "AvoidSubClassing"})
/* loaded from: classes.dex */
public class ScopedIntentLauncher extends BaseIntentLauncher {

    @Nullable
    String mCallerDomain = null;
    private final List<IntentLaunchObservingPlugin> mIntentLaunchObservingPlugins;
    private final List<IntentLaunchingPlugin> mIntentLaunchingPlugins;
    protected final BaseIntentScope mScope;

    public static class InternalScopedIntentLauncher extends ScopedIntentLauncher {
        @Override // com.facebook.secure.context.ScopedIntentLauncher
        public InternalScopedIntentLauncher withDomain(@Nullable String str) {
            this.mCallerDomain = str;
            return this;
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        public boolean launchActivity(Intent intent, Context context) {
            return super.launchActivity(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        @Nullable
        public ComponentName launchService(Intent intent, Context context) {
            return super.launchService(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        @Nullable
        protected IntentMetadata runBeforeMutationIntentObservers(@Nullable Context context, Intent intent) {
            return super.runBeforeMutationIntentObservers(context, intent);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        protected void runAfterMutationIntentObservers(@Nullable Context context, Intent intent, Intent intent2, @Nullable IntentMetadata intentMetadata) {
            super.runAfterMutationIntentObservers(context, intent, intent2, intentMetadata);
        }
    }

    public static class SameKeyIntentLauncher extends ScopedIntentLauncher {
        public SameKeyIntentLauncher(BaseIntentScope baseIntentScope, List<IntentLaunchingPlugin> list, List<IntentLaunchObservingPlugin> list2) {
            super(baseIntentScope, list, list2);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        public SameKeyIntentLauncher withDomain(@Nullable String str) {
            this.mCallerDomain = str;
            return this;
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        public boolean launchActivity(Intent intent, Context context) {
            return super.launchActivity(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        @Nullable
        public ComponentName launchService(Intent intent, Context context) {
            return super.launchService(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        @Nullable
        protected IntentMetadata runBeforeMutationIntentObservers(@Nullable Context context, Intent intent) {
            return super.runBeforeMutationIntentObservers(context, intent);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        protected void runAfterMutationIntentObservers(@Nullable Context context, Intent intent, Intent intent2, @Nullable IntentMetadata intentMetadata) {
            super.runAfterMutationIntentObservers(context, intent, intent2, intentMetadata);
        }
    }

    public static class AccessibleByAnyAppIntentLauncher extends ScopedIntentLauncher {
        @Override // com.facebook.secure.context.ScopedIntentLauncher
        public AccessibleByAnyAppIntentLauncher withDomain(@Nullable String str) {
            this.mCallerDomain = str;
            return this;
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        public boolean launchActivity(Intent intent, Context context) {
            return super.launchActivity(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        @Nullable
        public ComponentName launchService(Intent intent, Context context) {
            return super.launchService(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        @Nullable
        protected IntentMetadata runBeforeMutationIntentObservers(@Nullable Context context, Intent intent) {
            return super.runBeforeMutationIntentObservers(context, intent);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        protected void runAfterMutationIntentObservers(@Nullable Context context, Intent intent, Intent intent2, @Nullable IntentMetadata intentMetadata) {
            super.runAfterMutationIntentObservers(context, intent, intent2, intentMetadata);
        }
    }

    public static class FamilyIntentLauncher extends ScopedIntentLauncher {
        public FamilyIntentLauncher(BaseIntentScope baseIntentScope, List<IntentLaunchingPlugin> list, List<IntentLaunchObservingPlugin> list2) {
            super(baseIntentScope, list, list2);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        public FamilyIntentLauncher withDomain(@Nullable String str) {
            this.mCallerDomain = str;
            return this;
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        public boolean launchActivity(Intent intent, Context context) {
            return super.launchActivity(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        @Nullable
        public ComponentName launchService(Intent intent, Context context) {
            return super.launchService(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        @Nullable
        protected IntentMetadata runBeforeMutationIntentObservers(@Nullable Context context, Intent intent) {
            return super.runBeforeMutationIntentObservers(context, intent);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        protected void runAfterMutationIntentObservers(@Nullable Context context, Intent intent, Intent intent2, @Nullable IntentMetadata intentMetadata) {
            super.runAfterMutationIntentObservers(context, intent, intent2, intentMetadata);
        }
    }

    public static class ExternalIntentLauncher extends ScopedIntentLauncher {
        @Override // com.facebook.secure.context.ScopedIntentLauncher
        public ExternalIntentLauncher withDomain(@Nullable String str) {
            this.mCallerDomain = str;
            return this;
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        public boolean launchActivity(Intent intent, Context context) {
            return super.launchActivity(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        @Nullable
        public ComponentName launchService(Intent intent, Context context) {
            return super.launchService(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        @Nullable
        protected IntentMetadata runBeforeMutationIntentObservers(@Nullable Context context, Intent intent) {
            return super.runBeforeMutationIntentObservers(context, intent);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        protected void runAfterMutationIntentObservers(@Nullable Context context, Intent intent, Intent intent2, @Nullable IntentMetadata intentMetadata) {
            super.runAfterMutationIntentObservers(context, intent, intent2, intentMetadata);
        }
    }

    public static class ThirdPartyIntentLauncher extends ScopedIntentLauncher {
        @Override // com.facebook.secure.context.ScopedIntentLauncher
        public ThirdPartyIntentLauncher withDomain(@androidx.annotation.Nullable String str) {
            this.mCallerDomain = str;
            return this;
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        public boolean launchActivity(Intent intent, Context context) {
            return super.launchActivity(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher, com.facebook.secure.context.BaseIntentLauncher
        @androidx.annotation.Nullable
        public ComponentName launchService(Intent intent, Context context) {
            return super.launchService(intent, context);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        @androidx.annotation.Nullable
        protected IntentMetadata runBeforeMutationIntentObservers(@androidx.annotation.Nullable Context context, Intent intent) {
            return super.runBeforeMutationIntentObservers(context, intent);
        }

        @Override // com.facebook.secure.context.ScopedIntentLauncher
        protected void runAfterMutationIntentObservers(@androidx.annotation.Nullable Context context, Intent intent, Intent intent2, @androidx.annotation.Nullable IntentMetadata intentMetadata) {
            super.runAfterMutationIntentObservers(context, intent, intent2, intentMetadata);
        }
    }

    public ScopedIntentLauncher(BaseIntentScope baseIntentScope, List<IntentLaunchingPlugin> list, List<IntentLaunchObservingPlugin> list2) {
        this.mScope = baseIntentScope;
        this.mIntentLaunchingPlugins = list;
        this.mIntentLaunchObservingPlugins = list2;
    }

    public ScopedIntentLauncher withDomain(@Nullable String str) {
        this.mCallerDomain = str;
        return this;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher
    public boolean launchActivity(Intent intent, Context context) {
        IntentMetadata intentMetadataRunBeforeMutationIntentObservers = runBeforeMutationIntentObservers(context, intent);
        Intent enforcedIntentWithPlugins = getEnforcedIntentWithPlugins(intent, context);
        if (enforcedIntentWithPlugins == null) {
            return false;
        }
        if (maybeAddFlagNewTaskToIntent(context, intent)) {
            this.mScope.getReporter().report("Warning: launching intent with a non-Activity Context requires FLAG_ACTIVITY_NEW_TASK, or the Android Runtime will throw a AndroidRuntimeException. Adding the flag to prevent a crash. This might lead to unexpected behavior with the back button. Please pass in an Activity Context.");
        }
        runAfterMutationIntentObservers(context, intent, enforcedIntentWithPlugins, intentMetadataRunBeforeMutationIntentObservers);
        context.startActivity(enforcedIntentWithPlugins);
        return true;
    }

    @Override // com.facebook.secure.context.BaseIntentLauncher
    @Nullable
    public ComponentName launchService(Intent intent, Context context) {
        IntentMetadata intentMetadataRunBeforeMutationIntentObservers = runBeforeMutationIntentObservers(context, intent);
        Intent intentEnforceServiceIntent = this.mScope.enforceServiceIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (intentEnforceServiceIntent == null) {
            return null;
        }
        runAfterMutationIntentObservers(context, intent, intentEnforceServiceIntent, intentMetadataRunBeforeMutationIntentObservers);
        return context.startService(intentEnforceServiceIntent);
    }

    @Nullable
    private Intent applyPluginsInternal(Intent intent, @Nullable Context context, @Nullable Integer num) {
        if (context == null || this.mIntentLaunchingPlugins.isEmpty()) {
            return intent;
        }
        synchronized (this.mIntentLaunchingPlugins) {
            for (IntentLaunchingPlugin intentLaunchingPlugin : this.mIntentLaunchingPlugins) {
                if (intentLaunchingPlugin != null && intentLaunchingPlugin.getApplicableScopeTypes().contains(this.mScope.getScopeType()) && intentLaunchingPlugin.isEligible(intent, context)) {
                    if (num == null) {
                        intent = intentLaunchingPlugin.apply(intent, context);
                    } else {
                        intent = intentLaunchingPlugin.apply(intent, context, num.intValue());
                    }
                    if (intent == null) {
                        return null;
                    }
                }
            }
            return intent;
        }
    }

    @Nullable
    private Intent applyPlugins(Intent intent, @Nullable Context context) {
        return applyPluginsInternal(intent, context, null);
    }

    @Nullable
    private Intent getEnforcedIntentWithPlugins(Intent intent, Context context) {
        Intent intentEnforceActivityIntent = this.mScope.enforceActivityIntent(intent, context, this.mCallerDomain);
        withDomain(null);
        if (intentEnforceActivityIntent == null) {
            return null;
        }
        return applyPlugins(intentEnforceActivityIntent, context);
    }

    @Nullable
    protected IntentMetadata runBeforeMutationIntentObservers(@Nullable Context context, Intent intent) {
        if (context == null || this.mIntentLaunchObservingPlugins.isEmpty()) {
            return null;
        }
        IntentMetadata intentMetadata = IntentMetadata.getIntentMetadata(intent, context);
        Intent intent2 = new Intent(intent);
        for (IntentLaunchObservingPlugin intentLaunchObservingPlugin : this.mIntentLaunchObservingPlugins) {
            try {
                if (intentLaunchObservingPlugin.shouldObserve(context, this.mScope.getScopeType(), intent)) {
                    intentLaunchObservingPlugin.onBeforeIntentMutation(context, this.mScope.getScopeType(), intent2, intentMetadata);
                }
            } catch (Exception unused) {
            }
        }
        return intentMetadata;
    }

    protected void runAfterMutationIntentObservers(@Nullable Context context, Intent intent, Intent intent2, @Nullable IntentMetadata intentMetadata) {
        if (context == null || intentMetadata == null || this.mIntentLaunchObservingPlugins.isEmpty()) {
            return;
        }
        Intent intent3 = new Intent(intent);
        Intent intent4 = new Intent(intent2);
        for (IntentLaunchObservingPlugin intentLaunchObservingPlugin : this.mIntentLaunchObservingPlugins) {
            if (intentLaunchObservingPlugin.shouldObserve(context, this.mScope.getScopeType(), intent3) || intentLaunchObservingPlugin.shouldObserve(context, this.mScope.getScopeType(), intent4)) {
                intentLaunchObservingPlugin.onAfterIntentMutation(context, this.mScope.getScopeType(), intent3, intent4, intentMetadata);
            }
        }
    }
}
