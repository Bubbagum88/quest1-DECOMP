package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallInfoViewBinding;
import com.oculus.tablet.view.LifecycleAwareBaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import kotlin.C3aC;
import kotlin.C3xa;
import kotlin.C4YB;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallInfoView extends LifecycleAwareBaseView {
    public static final int CALLEE_PROFILE_IMAGE_OVERLAP = -25;
    public static final String TAG = LoggingUtil.tag(MessengerCallInfoView.class);
    public MessengerCallInfoViewBinding mBinding;
    public Context mContext;
    public IMessengerCallDataProvider mDataProvider;
    public IMessengerCallPanelApp mPanelApp;
    public MessengerCallInfoViewModel mViewModel;

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    @Cleanup
    public void onDestroyView() {
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onHideView() {
    }

    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    public void onShowView(String str) {
    }

    private void initializeCalleeAdapter() {
        MessengerCallCalleeRecyclerViewAdapter messengerCallCalleeRecyclerViewAdapter = new MessengerCallCalleeRecyclerViewAdapter(this.mPanelApp);
        this.mBinding.calleeRecyclerView.setAdapter(messengerCallCalleeRecyclerViewAdapter);
        this.mViewModel.mCalleeRecyclerViewAdapter = messengerCallCalleeRecyclerViewAdapter;
        this.mBinding.calleeRecyclerView.addItemDecoration(new C3aC() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallInfoView.1
            @Override // kotlin.C3aC
            public void getItemOffsets(Rect rect, View view, RecyclerView recyclerView, C4YB c4yb) {
                if (recyclerView.getChildAdapterPosition(view) != 0) {
                    rect.set(0, 0, -25, 0);
                }
            }
        });
        this.mBinding.calleeRecyclerView.setLayoutManager(new LinearLayoutManager(getContext(), 0, true));
        this.mBinding.calleeRecyclerView.mHasFixedSize = true;
    }

    public MessengerCallInfoViewModel getViewModel() {
        return this.mViewModel;
    }

    public void initializeOutgoingCall(StartCallScheduler startCallScheduler, @Nullable String str, List<String> list) {
        this.mViewModel.buildCalleeInfo(list);
        this.mViewModel.setEncryptionType(this.mDataProvider.getEncryptionType());
        this.mViewModel.startCountdownTimer(startCallScheduler, str, list);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.oculus.tablet.view.LifecycleAwareBaseView
    @Initializer
    public void onCreateView(AndroidPanelApp androidPanelApp, C3xa c3xa) {
        this.mPanelApp = (IMessengerCallPanelApp) androidPanelApp;
        MessengerCallInfoViewBinding messengerCallInfoViewBinding = (MessengerCallInfoViewBinding) c3xa;
        this.mBinding = messengerCallInfoViewBinding;
        messengerCallInfoViewBinding.setLifecycleOwner(this);
        MessengerCallInfoViewModel messengerCallInfoViewModel = (MessengerCallInfoViewModel) acquireViewModel(MessengerCallInfoViewModel.class, new MessengerCallInfoViewModelFactory(this.mContext, this.mDataProvider, this.mPanelApp));
        this.mViewModel = messengerCallInfoViewModel;
        this.mBinding.setViewModel(messengerCallInfoViewModel);
        initializeCalleeAdapter();
    }

    @Initializer
    public void setDataProvider(IMessengerCallDataProvider iMessengerCallDataProvider) {
        this.mDataProvider = iMessengerCallDataProvider;
    }

    public MessengerCallInfoView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }
}
