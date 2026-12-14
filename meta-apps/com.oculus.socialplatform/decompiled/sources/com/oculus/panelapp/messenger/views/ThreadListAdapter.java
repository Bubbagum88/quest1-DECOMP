package com.oculus.panelapp.messenger.views;

import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDraftThreadItemBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadItemBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerWarningThreadItemBinding;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C3wp;
import kotlin.C3xV;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThreadListAdapter extends C3wp<ThreadListAdapterItem, C4Y1> {
    public MessengerPanelApp mPanelApp;
    public static final String TAG = LoggingUtil.tag(ThreadListAdapter.class);
    public static final C3xV<ThreadListAdapterItem> DIFF_CALLBACK = new C3xV<ThreadListAdapterItem>() { // from class: com.oculus.panelapp.messenger.views.ThreadListAdapter.1
        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areContentsTheSame(@NonNull ThreadListAdapterItem threadListAdapterItem, @NonNull ThreadListAdapterItem threadListAdapterItem2) {
            return threadListAdapterItem.equals(threadListAdapterItem2);
        }

        @Override // kotlin.C3xV
        public boolean areItemsTheSame(@NonNull ThreadListAdapterItem threadListAdapterItem, @NonNull ThreadListAdapterItem threadListAdapterItem2) {
            return AnonymousClass001.A1P((threadListAdapterItem.getID() > threadListAdapterItem2.getID() ? 1 : (threadListAdapterItem.getID() == threadListAdapterItem2.getID() ? 0 : -1)));
        }

        /* renamed from: areContentsTheSame, reason: avoid collision after fix types in other method */
        public boolean areContentsTheSame2(@NonNull ThreadListAdapterItem threadListAdapterItem, @NonNull ThreadListAdapterItem threadListAdapterItem2) {
            return threadListAdapterItem.equals(threadListAdapterItem2);
        }
    };

    public ThreadListAdapter(MessengerPanelApp messengerPanelApp) {
        super(DIFF_CALLBACK);
        this.mPanelApp = messengerPanelApp;
    }

    @Override // kotlin.C4Jy
    @NonNull
    public C4Y1 onCreateViewHolder(@NonNull ViewGroup viewGroup, int i) {
        if (i == ThreadListAdapterItemType.EXISTING.hashCode()) {
            return new ThreadViewHolder(AnytimeTabletMessengerThreadItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
        }
        if (i == ThreadListAdapterItemType.DRAFT.hashCode()) {
            return new DraftThreadViewHolder(AnytimeTabletMessengerDraftThreadItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
        }
        if (i == ThreadListAdapterItemType.MEMORY_WARNING.hashCode()) {
            return new ThreadListFooterWarningViewHolder(AnytimeTabletMessengerWarningThreadItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false));
        }
        throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
    }

    @Override // kotlin.C4Jy
    public void onViewRecycled(C4Y1 c4y1) {
        if (c4y1 instanceof ThreadViewHolder) {
            ((ThreadViewHolder) c4y1).onViewRecycled();
        }
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        return getItem(i).getID();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return getItem(i).getItemViewType().hashCode();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        if (getItem(i).getItemViewType() == ThreadListAdapterItemType.EXISTING) {
            ((ThreadViewHolder) c4y1).bindThread(((ExistingThreadAdapterItem) getItem(i)).mThread);
        }
    }
}
