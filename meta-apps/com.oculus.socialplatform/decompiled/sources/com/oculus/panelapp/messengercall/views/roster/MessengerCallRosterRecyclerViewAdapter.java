package com.oculus.panelapp.messengercall.views.roster;

import android.text.TextUtils;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.models.CallParticipantState;
import com.oculus.panelapp.messengercall.models.ConnectionState;
import com.oculus.panelapp.messengercall.models.MessengerCallState;
import com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewBinding;
import com.oculus.panelapp.messengercall.views.roster.databinding.MessengerCallRosterItemViewQds2Binding;
import com.oculus.panelapp.messengercall.views.roster.wrapper.Qds1RosterBindingWrapper;
import com.oculus.panelapp.messengercall.views.roster.wrapper.Qds2RosterBindingWrapper;
import java.util.Comparator;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Stream;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;
import kotlin.C4Jy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallRosterRecyclerViewAdapter extends C4Jy<MessengerCallRosterItemViewHolder> implements IMessengerCallDataProvider.OnActiveCallChangedCallback {
    public static final String TAG = LoggingUtil.tag(MessengerCallRosterRecyclerViewAdapter.class);
    public final IMessengerCallDataProvider mDataProvider;
    public final IMessengerCallPanelApp mPanelApp;
    public List<CallParticipantState> mParticipantList = AnonymousClass001.A0m();

    @Nullable
    public CallParticipantState mSelfParticipant;

    @Nullable
    public String mViewerId;

    public static /* synthetic */ boolean lambda$updateParticipantList$0(CallParticipantState callParticipantState) {
        if (callParticipantState != null) {
            return AnonymousClass001.A1S(callParticipantState.state, 7) || callParticipantState.isRinging();
        }
        return false;
    }

    private void updateParticipantList(MessengerCallState messengerCallState) {
        Comparator comparing;
        if (!this.mParticipantList.isEmpty()) {
            this.mParticipantList.clear();
        }
        if (messengerCallState.connectionState == ConnectionState.CONNECTED) {
            Stream filter = C1Ge.A0r(messengerCallState).filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterRecyclerViewAdapter$$ExternalSyntheticLambda4
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return MessengerCallRosterRecyclerViewAdapter.lambda$updateParticipantList$0((CallParticipantState) obj);
                }
            });
            comparing = Comparator.comparing(new Function() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterRecyclerViewAdapter$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return MessengerCallRosterRecyclerViewAdapter.this.m602xd919b732((CallParticipantState) obj);
                }
            });
            List<CallParticipantState> A0v = AnonymousClass001.A0v(filter.sorted(comparing.thenComparing(new Function() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterRecyclerViewAdapter$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return MessengerCallRosterRecyclerViewAdapter.this.m603x47a0c873((CallParticipantState) obj);
                }
            }).thenComparing(new Function() { // from class: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterRecyclerViewAdapter$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return Boolean.valueOf(AnonymousClass001.A1S(((CallParticipantState) obj).state, 7));
                }
            }).reversed()));
            this.mParticipantList = A0v;
            if (A0v.size() == 1) {
                this.mParticipantList.clear();
            }
        }
    }

    public void destroy() {
        this.mDataProvider.unregisterActiveCallChangedCallback(this);
        onCallEnded(0);
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mParticipantList.size();
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        try {
            String str = this.mParticipantList.get(i).userId;
            if (TextUtils.isEmpty(str)) {
                return -1L;
            }
            return Long.parseLong(str);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000d, code lost:
    
        if (r3.isHomeOwner() == false) goto L6;
     */
    /* renamed from: lambda$updateParticipantList$1$com-oculus-panelapp-messengercall-views-roster-MessengerCallRosterRecyclerViewAdapter, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ java.lang.Boolean m602xd919b732(com.oculus.panelapp.messengercall.models.CallParticipantState r3) {
        /*
            r2 = this;
            com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider r0 = r2.mDataProvider
            boolean r0 = r0.isTravelEnabled()
            if (r0 == 0) goto Lf
            boolean r1 = r3.isHomeOwner()
            r0 = 1
            if (r1 != 0) goto L10
        Lf:
            r0 = 0
        L10:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterRecyclerViewAdapter.m602xd919b732(com.oculus.panelapp.messengercall.models.CallParticipantState):java.lang.Boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000b, code lost:
    
        if (r1.equals(r3.userId) == false) goto L6;
     */
    /* renamed from: lambda$updateParticipantList$2$com-oculus-panelapp-messengercall-views-roster-MessengerCallRosterRecyclerViewAdapter, reason: not valid java name */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ java.lang.Boolean m603x47a0c873(com.oculus.panelapp.messengercall.models.CallParticipantState r3) {
        /*
            r2 = this;
            java.lang.String r1 = r2.mViewerId
            if (r1 == 0) goto Ld
            java.lang.String r0 = r3.userId
            boolean r1 = r1.equals(r0)
            r0 = 1
            if (r1 != 0) goto Le
        Ld:
            r0 = 0
        Le:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messengercall.views.roster.MessengerCallRosterRecyclerViewAdapter.m603x47a0c873(com.oculus.panelapp.messengercall.models.CallParticipantState):java.lang.Boolean");
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(MessengerCallRosterItemViewHolder messengerCallRosterItemViewHolder, int i) {
        messengerCallRosterItemViewHolder.setParticipant(this.mSelfParticipant, this.mParticipantList.get(i));
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallEnded(int i) {
        this.mParticipantList.clear();
        notifyDataSetChanged();
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider.OnActiveCallChangedCallback
    public void onCallUpdated(MessengerCallState messengerCallState) {
        String str = messengerCallState.fbViewerId;
        this.mViewerId = str;
        this.mSelfParticipant = messengerCallState.participants.get(str);
        updateParticipantList(messengerCallState);
        notifyDataSetChanged();
    }

    @Override // kotlin.C4Jy
    @Initializer
    public MessengerCallRosterItemViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        boolean isQdsEnabled = this.mPanelApp.isQdsEnabled();
        LayoutInflater from = LayoutInflater.from(viewGroup.getContext());
        return new MessengerCallRosterItemViewHolder(isQdsEnabled ? new Qds2RosterBindingWrapper(MessengerCallRosterItemViewQds2Binding.inflate(from, viewGroup, false)) : new Qds1RosterBindingWrapper(MessengerCallRosterItemViewBinding.inflate(from, viewGroup, false)), this.mDataProvider, this.mPanelApp, this.mViewerId);
    }

    @Override // kotlin.C4Jy
    public /* bridge */ /* synthetic */ void onViewRecycled(MessengerCallRosterItemViewHolder messengerCallRosterItemViewHolder) {
        messengerCallRosterItemViewHolder.setParticipant(null, null);
    }

    public MessengerCallRosterRecyclerViewAdapter(IMessengerCallDataProvider iMessengerCallDataProvider, IMessengerCallPanelApp iMessengerCallPanelApp) {
        this.mDataProvider = iMessengerCallDataProvider;
        this.mPanelApp = iMessengerCallPanelApp;
        setHasStableIds(true);
        iMessengerCallDataProvider.registerActiveCallChangedCallback(this);
    }

    /* renamed from: onViewRecycled, reason: avoid collision after fix types in other method */
    public void onViewRecycled2(MessengerCallRosterItemViewHolder messengerCallRosterItemViewHolder) {
        messengerCallRosterItemViewHolder.setParticipant(null, null);
    }
}
