package com.oculus.panelapp.messengercall.views;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallSidebarItemViewBinding;
import java.util.List;
import kotlin.C4Jy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerCallSidebarRecyclerViewAdapter extends C4Jy<MessengerCallSidebarItemViewHolder> {
    public static final String TAG = LoggingUtil.tag(MessengerCallSidebarRecyclerViewAdapter.class);
    public Context mContext;
    public IMessengerCallPanelApp mPanelApp;
    public List<SidebarItem> mSidebarItems;

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.mSidebarItems.size();
    }

    public List<SidebarItem> getSidebarItems() {
        return this.mSidebarItems;
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(MessengerCallSidebarItemViewHolder messengerCallSidebarItemViewHolder, int i) {
        messengerCallSidebarItemViewHolder.setItem(this.mSidebarItems.get(i));
    }

    @Override // kotlin.C4Jy
    public /* bridge */ /* synthetic */ void onViewAttachedToWindow(MessengerCallSidebarItemViewHolder messengerCallSidebarItemViewHolder) {
        messengerCallSidebarItemViewHolder.resetHolder();
    }

    @Override // kotlin.C4Jy
    public /* bridge */ /* synthetic */ void onViewDetachedFromWindow(MessengerCallSidebarItemViewHolder messengerCallSidebarItemViewHolder) {
        messengerCallSidebarItemViewHolder.unsetHolder();
    }

    public void setSidebarItems(List<SidebarItem> list) {
        this.mSidebarItems = list;
        notifyDataSetChanged();
    }

    public MessengerCallSidebarRecyclerViewAdapter(Context context, IMessengerCallPanelApp iMessengerCallPanelApp, List<SidebarItem> list) {
        this.mContext = context;
        this.mPanelApp = iMessengerCallPanelApp;
        this.mSidebarItems = list;
    }

    @Override // kotlin.C4Jy
    public MessengerCallSidebarItemViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return new MessengerCallSidebarItemViewHolder(MessengerCallSidebarItemViewBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false), this.mPanelApp);
    }

    /* renamed from: onViewAttachedToWindow, reason: avoid collision after fix types in other method */
    public void onViewAttachedToWindow2(MessengerCallSidebarItemViewHolder messengerCallSidebarItemViewHolder) {
        messengerCallSidebarItemViewHolder.resetHolder();
    }

    /* renamed from: onViewDetachedFromWindow, reason: avoid collision after fix types in other method */
    public void onViewDetachedFromWindow2(MessengerCallSidebarItemViewHolder messengerCallSidebarItemViewHolder) {
        messengerCallSidebarItemViewHolder.unsetHolder();
    }
}
