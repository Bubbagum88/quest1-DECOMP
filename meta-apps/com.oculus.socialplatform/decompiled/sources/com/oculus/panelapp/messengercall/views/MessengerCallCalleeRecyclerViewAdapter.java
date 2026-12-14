package com.oculus.panelapp.messengercall.views;

import android.view.LayoutInflater;
import android.view.ViewGroup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallCalleeItemViewBinding;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallCalleeItemViewQds2Binding;
import com.oculus.panelapp.messengercall.views.wrapper.Qds1CalleeBinding;
import com.oculus.panelapp.messengercall.views.wrapper.Qds2CalleeBinding;
import java.util.List;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C4Jy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallCalleeRecyclerViewAdapter extends C4Jy<MessengerCallCalleeItemViewHolder> {
    public static final int MAX_PROFILE_IMAGES = 3;
    public static final String TAG = LoggingUtil.tag(MessengerCallCalleeRecyclerViewAdapter.class);
    public List<CallParticipantState> mCalleeList = AnonymousClass001.A0m();
    public IMessengerCallPanelApp mPanelApp;

    public void destroy() {
        this.mCalleeList.clear();
        notifyDataSetChanged();
    }

    public List<CallParticipantState> getCalleeList() {
        return this.mCalleeList;
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mCalleeList.size();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(MessengerCallCalleeItemViewHolder messengerCallCalleeItemViewHolder, int i) {
        messengerCallCalleeItemViewHolder.setParticipant(this.mCalleeList.get(i));
    }

    @Override // kotlin.C4Jy
    public MessengerCallCalleeItemViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        boolean isQdsEnabled = this.mPanelApp.isQdsEnabled();
        LayoutInflater from = LayoutInflater.from(viewGroup.getContext());
        return new MessengerCallCalleeItemViewHolder(isQdsEnabled ? new Qds2CalleeBinding(MessengerCallCalleeItemViewQds2Binding.inflate(from, viewGroup, false)) : new Qds1CalleeBinding(MessengerCallCalleeItemViewBinding.inflate(from, viewGroup, false)), this.mPanelApp);
    }

    @Override // kotlin.C4Jy
    public /* bridge */ /* synthetic */ void onViewRecycled(MessengerCallCalleeItemViewHolder messengerCallCalleeItemViewHolder) {
        messengerCallCalleeItemViewHolder.setParticipant(null);
    }

    public MessengerCallCalleeRecyclerViewAdapter(IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mPanelApp = iMessengerCallPanelApp;
    }

    public void setCalleeList(List<CallParticipantState> list) {
        this.mCalleeList = AnonymousClass001.A0v(list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.views.MessengerCallCalleeRecyclerViewAdapter$$ExternalSyntheticLambda0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }).limit(3L));
        notifyDataSetChanged();
    }

    /* renamed from: onViewRecycled, reason: avoid collision after fix types in other method */
    public void onViewRecycled2(MessengerCallCalleeItemViewHolder messengerCallCalleeItemViewHolder) {
        messengerCallCalleeItemViewHolder.setParticipant(null);
    }
}
