package com.oculus.panelapp.anytimeui.bar.apps;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.funnellogger.ClickLogger;
import com.oculus.common.funnellogger.RecyclerViewFunnelLogManager;
import com.oculus.common.funnellogger.SimpleClickLogger;
import com.oculus.common.funnellogger.SystemUXFunnelLogServerLogger;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.bar.BarViewModel;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView;
import com.oculus.panelapp.anytimeui.bar.apps.logging.DynamicAppsRecyclerViewLogger;
import com.oculus.panelapp.anytimeui.bar.apps.recyclerview.DynamicAppsAnimator;
import com.oculus.panelapp.anytimeui.nux.OnboardingTutorial;
import com.oculus.vrshell.util.FakeAppUtil;
import java.util.List;
import kotlin.Function;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.FunctionAdapter;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DynamicAppsView.kt */
@Metadata
/* loaded from: classes.dex */
public final class DynamicAppsView extends OCRecyclerView {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(DynamicAppsView.class);
    private BarViewModel barViewModel;
    private DynamicAppsViewModel dynamicViewModel;

    @Nullable
    private RecyclerViewFunnelLogManager impressionManager;
    private LinearLayoutManager linearLayoutManager;
    private DynamicAppsRecyclerViewLogger logger;

    @Nullable
    private OnboardingTutorial onboardingTutorial;

    @Nullable
    private OnboardingTutorial.OnboardingTutorialChangeListener onboardingTutorialChangeListener;
    private AnytimeUIAndroidPanelApp panelApp;

    /* compiled from: DynamicAppsView.kt */
    @Metadata
    public interface ActiveTutorialCallback {
        void showSkipDialog();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DynamicAppsView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    @Initializer
    public final void initialize(@NotNull AnytimeUIAndroidPanelApp panelApp, @NotNull BarViewModel barViewModel, @NotNull DynamicAppsViewModel viewModel) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(barViewModel, "barViewModel");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        Log.d(TAG, "Initializing DynamicAppsView on AUI bar");
        this.panelApp = panelApp;
        this.dynamicViewModel = viewModel;
        this.logger = new DynamicAppsRecyclerViewLogger(new SimpleClickLogger(panelApp, getContext()));
        DynamicAppsViewModel dynamicAppsViewModel = this.dynamicViewModel;
        DynamicAppsRecyclerViewLogger dynamicAppsRecyclerViewLogger = null;
        if (dynamicAppsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dynamicViewModel");
            dynamicAppsViewModel = null;
        }
        DynamicAppsRecyclerViewLogger dynamicAppsRecyclerViewLogger2 = this.logger;
        if (dynamicAppsRecyclerViewLogger2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("logger");
        } else {
            dynamicAppsRecyclerViewLogger = dynamicAppsRecyclerViewLogger2;
        }
        dynamicAppsViewModel.setLogger(dynamicAppsRecyclerViewLogger);
        this.barViewModel = barViewModel;
        initializeContent();
        initializeOnboardingTutorial();
    }

    public final void destroy() {
        OnboardingTutorial onboardingTutorial;
        Log.d(TAG, "Destroying DynamicAppsView on AUI bar");
        OnboardingTutorial.OnboardingTutorialChangeListener onboardingTutorialChangeListener = this.onboardingTutorialChangeListener;
        if (onboardingTutorialChangeListener != null && (onboardingTutorial = this.onboardingTutorial) != null) {
            onboardingTutorial.removeOnChangeListener(onboardingTutorialChangeListener);
        }
        RecyclerViewFunnelLogManager recyclerViewFunnelLogManager = this.impressionManager;
        if (recyclerViewFunnelLogManager != null) {
            recyclerViewFunnelLogManager.destroy();
        }
    }

    public final void applyMessengerBadge(int i) {
        if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.NUMERIC_BADGE_FOR_UNREAD_MESSAGES)) {
            DynamicAppsViewModel dynamicAppsViewModel = this.dynamicViewModel;
            if (dynamicAppsViewModel == null) {
                Intrinsics.throwUninitializedPropertyAccessException("dynamicViewModel");
                dynamicAppsViewModel = null;
            }
            dynamicAppsViewModel.setNumericBadge(FakeAppUtil.MESSENGER_PACKAGE_NAME, i);
            return;
        }
        DynamicAppsViewModel dynamicAppsViewModel2 = this.dynamicViewModel;
        if (dynamicAppsViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dynamicViewModel");
            dynamicAppsViewModel2 = null;
        }
        dynamicAppsViewModel2.setBadge(FakeAppUtil.MESSENGER_PACKAGE_NAME, true);
    }

    public final void removeMessengerBadge() {
        DynamicAppsViewModel dynamicAppsViewModel = this.dynamicViewModel;
        if (dynamicAppsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dynamicViewModel");
            dynamicAppsViewModel = null;
        }
        dynamicAppsViewModel.setBadge(FakeAppUtil.MESSENGER_PACKAGE_NAME, false);
        DynamicAppsViewModel dynamicAppsViewModel2 = this.dynamicViewModel;
        if (dynamicAppsViewModel2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dynamicViewModel");
            dynamicAppsViewModel2 = null;
        }
        dynamicAppsViewModel2.setNumericBadge(FakeAppUtil.MESSENGER_PACKAGE_NAME, 0);
    }

    private final void initializeContent() {
        ClickLogger clickLogger;
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp = this.panelApp;
        if (anytimeUIAndroidPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            anytimeUIAndroidPanelApp = null;
        }
        DynamicAppsViewModel dynamicAppsViewModel = this.dynamicViewModel;
        if (dynamicAppsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dynamicViewModel");
            dynamicAppsViewModel = null;
        }
        DynamicAppsRecyclerViewLogger dynamicAppsRecyclerViewLogger = this.logger;
        if (dynamicAppsRecyclerViewLogger == null) {
            Intrinsics.throwUninitializedPropertyAccessException("logger");
            dynamicAppsRecyclerViewLogger = null;
        }
        DynamicAppsContentAdapter dynamicAppsContentAdapter = new DynamicAppsContentAdapter(context, anytimeUIAndroidPanelApp, dynamicAppsViewModel, dynamicAppsRecyclerViewLogger);
        setAdapter(dynamicAppsContentAdapter);
        this.linearLayoutManager = new LinearLayoutManager(getContext()) { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView.initializeContent.1
            @Override // androidx.recyclerview.widget.LinearLayoutManager, androidx.recyclerview.widget.RecyclerView.LayoutManager
            public boolean canScrollHorizontally() {
                return false;
            }
        };
        LinearLayoutManager linearLayoutManager = this.linearLayoutManager;
        if (linearLayoutManager == null) {
            Intrinsics.throwUninitializedPropertyAccessException("linearLayoutManager");
            linearLayoutManager = null;
        }
        setLayoutManager(linearLayoutManager);
        setItemAnimator(getAnimator());
        AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp2 = this.panelApp;
        if (anytimeUIAndroidPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            anytimeUIAndroidPanelApp2 = null;
        }
        this.impressionManager = new RecyclerViewFunnelLogManager(dynamicAppsContentAdapter, new SystemUXFunnelLogServerLogger(anytimeUIAndroidPanelApp2, getContext()), this);
        RecyclerViewFunnelLogManager recyclerViewFunnelLogManager = this.impressionManager;
        if (recyclerViewFunnelLogManager == null || (clickLogger = recyclerViewFunnelLogManager.getClickLogger()) == null) {
            return;
        }
        DynamicAppsRecyclerViewLogger dynamicAppsRecyclerViewLogger2 = this.logger;
        if (dynamicAppsRecyclerViewLogger2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("logger");
            dynamicAppsRecyclerViewLogger2 = null;
        }
        dynamicAppsRecyclerViewLogger2.setClickLogger(clickLogger);
    }

    private final DynamicAppsAnimator getAnimator() {
        Context context = getContext();
        Intrinsics.checkNotNullExpressionValue(context, "context");
        return new DynamicAppsAnimator(context);
    }

    private final void initializeOnboardingTutorial() {
        AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp = this.panelApp;
        if (anytimeUIAndroidPanelApp == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
            anytimeUIAndroidPanelApp = null;
        }
        this.onboardingTutorial = anytimeUIAndroidPanelApp.getOnboardingTutorial();
        final OnboardingTutorial onboardingTutorial = this.onboardingTutorial;
        if (onboardingTutorial == null || !onboardingTutorial.tutorialRequiresSystemInitialization()) {
            return;
        }
        this.onboardingTutorialChangeListener = new OnboardingTutorial.OnboardingTutorialChangeListener() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView$initializeOnboardingTutorial$1$1

            /* compiled from: DynamicAppsView.kt */
            @Metadata
            /* renamed from: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView$initializeOnboardingTutorial$1$1$1, reason: invalid class name */
            /* synthetic */ class AnonymousClass1 implements DynamicAppsView.ActiveTutorialCallback, FunctionAdapter {
                final /* synthetic */ OnboardingTutorial $tmp0;

                AnonymousClass1(OnboardingTutorial onboardingTutorial) {
                    this.$tmp0 = onboardingTutorial;
                }

                public final boolean equals(@Nullable Object obj) {
                    if ((obj instanceof DynamicAppsView.ActiveTutorialCallback) && (obj instanceof FunctionAdapter)) {
                        return Intrinsics.areEqual(getFunctionDelegate(), ((FunctionAdapter) obj).getFunctionDelegate());
                    }
                    return false;
                }

                @Override // kotlin.jvm.internal.FunctionAdapter
                @NotNull
                public final Function<?> getFunctionDelegate() {
                    return new FunctionReferenceImpl(0, this.$tmp0, OnboardingTutorial.class, "showSkipAUITutorial", "showSkipAUITutorial()V", 0);
                }

                public final int hashCode() {
                    return getFunctionDelegate().hashCode();
                }

                @Override // com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView.ActiveTutorialCallback
                public final void showSkipDialog() {
                    this.$tmp0.showSkipAUITutorial();
                }
            }

            @Override // com.oculus.panelapp.anytimeui.nux.OnboardingTutorial.OnboardingTutorialChangeListener
            public final void onStepChanged(@NotNull OnboardingTutorial.Step step) {
                Intrinsics.checkNotNullParameter(step, "step");
                this.this$0.maybeDismissExploreApp(onboardingTutorial);
                DynamicAppsViewModel dynamicAppsViewModel = this.this$0.dynamicViewModel;
                if (dynamicAppsViewModel == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("dynamicViewModel");
                    dynamicAppsViewModel = null;
                }
                dynamicAppsViewModel.setIsTutorialActive(onboardingTutorial.isActive(), new AnonymousClass1(onboardingTutorial));
                DynamicAppsViewModel dynamicAppsViewModel2 = this.this$0.dynamicViewModel;
                if (dynamicAppsViewModel2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("dynamicViewModel");
                    dynamicAppsViewModel2 = null;
                }
                OnboardingTutorial.Step currentStep = onboardingTutorial.getCurrentStep();
                Intrinsics.checkNotNullExpressionValue(currentStep, "it.currentStep");
                dynamicAppsViewModel2.updateTutorialStep(currentStep);
            }
        };
        OnboardingTutorial.OnboardingTutorialChangeListener onboardingTutorialChangeListener = this.onboardingTutorialChangeListener;
        if (onboardingTutorialChangeListener != null) {
            onboardingTutorial.addOnChangeListener(onboardingTutorialChangeListener);
        }
        OnboardingTutorial.OnboardingTutorialChangeListener onboardingTutorialChangeListener2 = this.onboardingTutorialChangeListener;
        if (onboardingTutorialChangeListener2 != null) {
            onboardingTutorialChangeListener2.onStepChanged(onboardingTutorial.getCurrentStep());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void maybeDismissExploreApp(OnboardingTutorial onboardingTutorial) {
        AppPanelData appPanelData;
        List<Integer> panelIds;
        if (!onboardingTutorial.isActive() || onboardingTutorial.getCurrentStep() == OnboardingTutorial.Step.EXPLORE) {
            return;
        }
        DynamicAppsViewModel dynamicAppsViewModel = this.dynamicViewModel;
        AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp = null;
        if (dynamicAppsViewModel == null) {
            Intrinsics.throwUninitializedPropertyAccessException("dynamicViewModel");
            dynamicAppsViewModel = null;
        }
        BarAppItem exploreAppForTutorial = dynamicAppsViewModel.getExploreAppForTutorial();
        if (exploreAppForTutorial == null || (appPanelData = exploreAppForTutorial.getAppPanelData()) == null || (panelIds = appPanelData.getPanelIds()) == null) {
            return;
        }
        AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp2 = this.panelApp;
        if (anytimeUIAndroidPanelApp2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        } else {
            anytimeUIAndroidPanelApp = anytimeUIAndroidPanelApp2;
        }
        anytimeUIAndroidPanelApp.actionMinimize(panelIds);
    }

    @Override // androidx.recyclerview.widget.RecyclerView, android.view.ViewGroup
    public boolean onInterceptTouchEvent(@NotNull MotionEvent event) {
        Intrinsics.checkNotNullParameter(event, "event");
        OnboardingTutorial onboardingTutorial = this.onboardingTutorial;
        if (onboardingTutorial != null && onboardingTutorial.isActive() && onboardingTutorial.getCurrentStep() != OnboardingTutorial.Step.LIBRARY && onboardingTutorial.getCurrentStep() != OnboardingTutorial.Step.EXPLORE) {
            onboardingTutorial.showSkipAUITutorial();
            return true;
        }
        return super.onInterceptTouchEvent(event);
    }

    /* compiled from: DynamicAppsView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
