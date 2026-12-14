package com.oculus.panelapp.socialandroidbackpanel.views.load;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCode;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorViewAction;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import kotlin.AbstractC164644i;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C4hn;
import kotlin.InterfaceC164744j;

/* loaded from: classes2.dex */
public class LoadingContainer extends ConstraintLayout implements ErrorCallback, SocialAndroidBackPanelView {
    public static final int SPINNER_SIZE = 48;
    public static final String TAG = LoggingUtil.tag(LoadingContainer.class);
    public final Map<InterfaceC164744j, AbstractC164644i> mCallbacks;
    public List<View> mChildViews;
    public boolean mHasError;
    public final Map<InterfaceC164744j, Boolean> mObservableStates;
    public SocialAndroidBackPanelApp mPanelApp;
    public SocialAndroidBackPanelView mView;
    public OCSpinner spinner;

    public static C4hn centerInParent(C4hn c4hn) {
        c4hn.A0s = 0;
        c4hn.A0G = 0;
        c4hn.A0q = 0;
        c4hn.A0M = 0;
        return c4hn;
    }

    public static C4hn centeredInParent() {
        C4hn c4hn = new C4hn(-1, -2);
        centerInParent(c4hn);
        return c4hn;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public void onShow(String str) {
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void addChildView(View view) {
        this.mChildViews.add(view);
        if (view instanceof SocialAndroidBackPanelView) {
            this.mView = (SocialAndroidBackPanelView) view;
        }
        addView(view, 0, centeredInParent());
    }

    private void addObservable(InterfaceC164744j interfaceC164744j, AbstractC164644i abstractC164644i) {
        this.mObservableStates.put(interfaceC164744j, C1Gc.A0h());
        this.mCallbacks.put(interfaceC164744j, abstractC164644i);
        interfaceC164744j.addOnPropertyChangedCallback(abstractC164644i);
    }

    public static C4hn centeredSpinner() {
        C4hn c4hn = new C4hn(48, 48);
        centerInParent(c4hn);
        return c4hn;
    }

    private void hideSpinner() {
        this.spinner.setVisibility(4);
        Iterator<View> it = this.mChildViews.iterator();
        while (it.hasNext()) {
            it.next().setVisibility(0);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void recordObserverChangeAndSetSpinner(InterfaceC164744j interfaceC164744j) {
        if (this.mObservableStates.containsKey(interfaceC164744j)) {
            this.mObservableStates.put(interfaceC164744j, C1Gc.A0i());
            if (validateLoadingState()) {
                hideSpinner();
            } else {
                showSpinner();
            }
        }
    }

    private void removeCallbacks() {
        this.mObservableStates.clear();
        Iterator A0u = C1Gd.A0u(this.mCallbacks);
        while (A0u.hasNext()) {
            InterfaceC164744j interfaceC164744j = (InterfaceC164744j) A0u.next();
            interfaceC164744j.removeOnPropertyChangedCallback(this.mCallbacks.get(interfaceC164744j));
        }
        this.mCallbacks.clear();
    }

    private void showSpinner() {
        this.spinner.setVisibility(0);
        Iterator<View> it = this.mChildViews.iterator();
        while (it.hasNext()) {
            it.next().setVisibility(4);
        }
    }

    private boolean validateLoadingState() {
        if (this.mObservableStates.isEmpty()) {
            Log.w(TAG, "validateLoadingState: No observables provided, will remain in loading state");
        }
        Iterator A13 = C1Gc.A13(this.mObservableStates);
        while (A13.hasNext()) {
            if (!AnonymousClass001.A1Y(A13.next())) {
                return false;
            }
        }
        return true;
    }

    @VisibleForTesting
    public List<View> getChildViews() {
        return this.mChildViews;
    }

    public boolean hasError() {
        return this.mHasError;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        SocialAndroidBackPanelView socialAndroidBackPanelView = this.mView;
        if (socialAndroidBackPanelView != null) {
            return socialAndroidBackPanelView.onControllerBackButton();
        }
        return false;
    }

    public void onError(final ErrorType errorType, final ErrorCode errorCode, final ErrorViewAction errorViewAction) {
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer$$ExternalSyntheticLambda1
            @Override // java.lang.Runnable
            public final void run() {
                LoadingContainer.this.m885x88661c9e(errorViewAction, errorType, errorCode);
            }
        });
    }

    public void waitFor(InterfaceC164744j interfaceC164744j, final int i) {
        addObservable(interfaceC164744j, new AbstractC164644i() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer.2
            @Override // kotlin.AbstractC164644i
            public void onPropertyChanged(InterfaceC164744j interfaceC164744j2, int i2) {
                if (i == i2) {
                    LoadingContainer.this.recordObserverChangeAndSetSpinner(interfaceC164744j2);
                }
            }
        });
    }

    public LoadingContainer(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp) {
        super(context);
        this.mObservableStates = AnonymousClass001.A0p();
        this.mCallbacks = AnonymousClass001.A0p();
        this.mChildViews = new LinkedList();
        this.mHasError = false;
        this.spinner = new OCSpinner(getContext(), null);
        this.mPanelApp = socialAndroidBackPanelApp;
    }

    public static LoadingContainer wrap(ViewGroup viewGroup, SocialAndroidBackPanelApp socialAndroidBackPanelApp) {
        LoadingContainer loadingContainer = new LoadingContainer(viewGroup.getContext(), socialAndroidBackPanelApp);
        loadingContainer.addChildView(viewGroup);
        return loadingContainer;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public void destroy() {
        removeCallbacks();
        SocialAndroidBackPanelView socialAndroidBackPanelView = this.mView;
        if (socialAndroidBackPanelView != null) {
            socialAndroidBackPanelView.destroy();
        }
    }

    /* renamed from: lambda$onError$0$com-oculus-panelapp-socialandroidbackpanel-views-load-LoadingContainer, reason: not valid java name */
    public /* synthetic */ void m884x61b67bf(ErrorViewAction errorViewAction, ErrorType errorType) {
        removeCallbacks();
        hideSpinner();
        ErrorView.ErrorViewBuilder errorViewBuilder = new ErrorView.ErrorViewBuilder(this, errorViewAction);
        errorViewBuilder.withError(errorType);
        errorViewBuilder.show();
        this.mHasError = true;
    }

    /* renamed from: lambda$onError$1$com-oculus-panelapp-socialandroidbackpanel-views-load-LoadingContainer, reason: not valid java name */
    public /* synthetic */ void m885x88661c9e(ErrorViewAction errorViewAction, ErrorType errorType, ErrorCode errorCode) {
        removeCallbacks();
        hideSpinner();
        ErrorView.ErrorViewBuilder errorViewBuilder = new ErrorView.ErrorViewBuilder(this, errorViewAction);
        errorViewBuilder.withErrorAndCode(errorType, errorCode);
        errorViewBuilder.show();
        this.mHasError = true;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (validateLoadingState()) {
            return;
        }
        if (this.spinner.getParent() == null) {
            super.addView(this.spinner, 0, centeredSpinner());
        }
        showSpinner();
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback
    public void onError(final ErrorType errorType, final ErrorViewAction errorViewAction) {
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                LoadingContainer.this.m884x61b67bf(errorViewAction, errorType);
            }
        });
    }

    public void waitFor(Pair<InterfaceC164744j, Integer>... pairArr) {
        for (Pair<InterfaceC164744j, Integer> pair : pairArr) {
            InterfaceC164744j interfaceC164744j = (InterfaceC164744j) pair.first;
            final Integer num = (Integer) pair.second;
            addObservable(interfaceC164744j, new AbstractC164644i() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer.3
                @Override // kotlin.AbstractC164644i
                public void onPropertyChanged(InterfaceC164744j interfaceC164744j2, int i) {
                    Integer num2 = num;
                    if (num2 == null || num2.intValue() == i) {
                        LoadingContainer.this.recordObserverChangeAndSetSpinner(interfaceC164744j2);
                    }
                }
            });
        }
    }

    public void waitFor(InterfaceC164744j... interfaceC164744jArr) {
        AbstractC164644i abstractC164644i = new AbstractC164644i() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer.1
            @Override // kotlin.AbstractC164644i
            public void onPropertyChanged(InterfaceC164744j interfaceC164744j, int i) {
                LoadingContainer.this.recordObserverChangeAndSetSpinner(interfaceC164744j);
            }
        };
        for (InterfaceC164744j interfaceC164744j : interfaceC164744jArr) {
            addObservable(interfaceC164744j, abstractC164644i);
        }
    }
}
