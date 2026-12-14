package com.oculus.panelapp.messenger.views;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerQuickReplyItemBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerQuickReplySmallItemBinding;
import kotlin.C3Om;
import kotlin.C3wp;
import kotlin.C3xV;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class QuickReplyAdapter extends C3wp<QuickReplyAdapterItem, C4Y1> {
    public static final C3xV<QuickReplyAdapterItem> DIFF_CALLBACK = new C3xV<QuickReplyAdapterItem>() { // from class: com.oculus.panelapp.messenger.views.QuickReplyAdapter.1
        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areContentsTheSame(QuickReplyAdapterItem quickReplyAdapterItem, QuickReplyAdapterItem quickReplyAdapterItem2) {
            return quickReplyAdapterItem.mQuickReply.equals(quickReplyAdapterItem2.mQuickReply);
        }

        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areItemsTheSame(QuickReplyAdapterItem quickReplyAdapterItem, QuickReplyAdapterItem quickReplyAdapterItem2) {
            return quickReplyAdapterItem.mQuickReply.equals(quickReplyAdapterItem2.mQuickReply);
        }

        /* renamed from: areContentsTheSame, reason: avoid collision after fix types in other method */
        public boolean areContentsTheSame2(QuickReplyAdapterItem quickReplyAdapterItem, QuickReplyAdapterItem quickReplyAdapterItem2) {
            return quickReplyAdapterItem.mQuickReply.equals(quickReplyAdapterItem2.mQuickReply);
        }

        /* renamed from: areItemsTheSame, reason: avoid collision after fix types in other method */
        public boolean areItemsTheSame2(QuickReplyAdapterItem quickReplyAdapterItem, QuickReplyAdapterItem quickReplyAdapterItem2) {
            return quickReplyAdapterItem.mQuickReply.equals(quickReplyAdapterItem2.mQuickReply);
        }
    };
    public boolean isSmallItem;
    public QuickReplyOnClickCallback mOnClickCallback;
    public MessengerPanelApp mPanelApp;

    public interface QuickReplyOnClickCallback {
        void onClick(String str, C3Om c3Om, int i);
    }

    public QuickReplyAdapter(MessengerPanelApp messengerPanelApp, QuickReplyOnClickCallback quickReplyOnClickCallback) {
        super(DIFF_CALLBACK);
        this.mOnClickCallback = quickReplyOnClickCallback;
        this.mPanelApp = messengerPanelApp;
        this.isSmallItem = messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_MODULAR_COMPOSER_);
    }

    /* renamed from: lambda$onBindViewHolder$0$com-oculus-panelapp-messenger-views-QuickReplyAdapter, reason: not valid java name */
    public /* synthetic */ void m468x12cb2453(QuickReplyAdapterItem quickReplyAdapterItem, int i, View view) {
        this.mOnClickCallback.onClick(quickReplyAdapterItem.mQuickReply, quickReplyAdapterItem.mSuggestionType, i);
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        boolean z = this.isSmallItem;
        LayoutInflater from = LayoutInflater.from(viewGroup.getContext());
        return z ? new QuickReplyViewHolder(AnytimeTabletMessengerQuickReplySmallItemBinding.inflate(from, viewGroup, false), this.mPanelApp) : new QuickReplyViewHolder(AnytimeTabletMessengerQuickReplyItemBinding.inflate(from, viewGroup, false), this.mPanelApp);
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        return getItem(i).mQuickReply.hashCode();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, final int i) {
        final QuickReplyAdapterItem item = getItem(i);
        ((QuickReplyViewHolder) c4y1).bindQuickReply(item.mQuickReply, new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.QuickReplyAdapter$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                QuickReplyAdapter.this.m468x12cb2453(item, i, view);
            }
        });
    }
}
