package com.oculus.panelapp.anytimeui.bar.callbar;

import android.content.Context;
import android.util.Log;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.bar.callbar.messenger.MessengerCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.callbar.parties.PartiesCallBarViewModel;
import com.oculus.tablet.view.ViewModelLifecycle;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ActiveCallBarViewModel extends BaseObservable implements ICallBarViewModel, ViewModelLifecycle {
    private static final String TAG = LoggingUtil.tag(ActiveCallBarViewModel.class);
    private final Context mContext;
    private MessengerCallBarViewModel mMessengerCallBarViewModel;
    private final AnytimeUIAndroidPanelApp mPanelApp;
    private PartiesCallBarViewModel mPartiesCallBarViewModel;

    public ActiveCallBarViewModel(Context context, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        Log.d(TAG, "Constructing ActiveCallBarViewModel");
        this.mContext = context;
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mPartiesCallBarViewModel = new PartiesCallBarViewModel(this.mContext, this.mPanelApp, this);
        this.mMessengerCallBarViewModel = new MessengerCallBarViewModel(anytimeUIAndroidPanelApp, this);
    }

    @Override // com.oculus.panelapp.anytimeui.bar.callbar.ICallBarViewModel
    @Bindable
    public boolean isActiveCallBarVisible() {
        return this.mPartiesCallBarViewModel.isActiveCallBarVisible() || this.mMessengerCallBarViewModel.isActiveCallBarVisible();
    }

    @Override // com.oculus.panelapp.anytimeui.bar.callbar.ICallBarViewModel
    public boolean isActiveCallBarDetached() {
        return this.mPanelApp.isActiveCallBarDetached();
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mPartiesCallBarViewModel.destroy();
        this.mMessengerCallBarViewModel.destroy();
    }

    public PartiesCallBarViewModel getPartiesCallBarViewModel() {
        return this.mPartiesCallBarViewModel;
    }

    public MessengerCallBarViewModel getMessengerCallBarViewModel() {
        return this.mMessengerCallBarViewModel;
    }
}
