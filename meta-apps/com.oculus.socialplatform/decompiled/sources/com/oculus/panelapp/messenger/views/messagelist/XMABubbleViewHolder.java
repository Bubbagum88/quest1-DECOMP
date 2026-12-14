package com.oculus.panelapp.messenger.views.messagelist;

import android.content.ContentValues;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.GradientDrawable;
import android.graphics.drawable.LayerDrawable;
import android.net.Uri;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.ColorInt;
import androidx.annotation.DrawableRes;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.IMessengerAPI;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerXmaItemBinding;
import com.oculus.panelapp.messenger.util.MessengerCallUtil;
import com.oculus.panelapp.messenger.util.ThemedColorUtil;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import com.oculus.panelapp.messenger.views.messagelist.XMABubbleViewModel;
import com.oculus.socialplatform.R;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.Optional;
import java.util.function.Function;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class XMABubbleViewHolder extends BaseMessageBubbleViewHolder {
    public static final String JOIN_PARTY_ICON = "vrmsys://icon?name=parties";
    public static final String LS_QUERY_CIRCLE_COLOR_KEY = "circleColor";
    public static final String LS_QUERY_ICON_COLOR_KEY = "iconColor";
    public static final String LS_QUERY_ICON_KEY = "icon";
    public static final String LS_SCHEME = "ls";
    public static final String OCULUS_ICON = "vrmsys://icon?name=oculus";
    public static final String TAG = LoggingUtil.tag(XMABubbleViewHolder.class);
    public AnytimeTabletMessengerXmaItemBinding mBinding;
    public Context mContext;
    public MessengerPanelApp mPanelApp;
    public XMABubbleViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.messenger.views.messagelist.XMABubbleViewHolder$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$views$messagelist$XmaCtaType;

        static {
            int[] iArr = new int[XmaCtaType.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$views$messagelist$XmaCtaType = iArr;
            try {
                iArr[XmaCtaType.OCULUS_JOIN_PARTY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[XmaCtaType.XMA_RTC_AUDIO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[XmaCtaType.XMA_RTC_AUDIO_ENDED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[XmaCtaType.XMA_RTC_AUDIO_MISSED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[XmaCtaType.XMA_RTC_VIDEO.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[XmaCtaType.XMA_RTC_VIDEO_ENDED.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[XmaCtaType.XMA_RTC_VIDEO_MISSED.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[XmaCtaType.XMA_WEB_URL.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    public XMABubbleViewHolder(MessengerPanelApp messengerPanelApp, AnytimeTabletMessengerMessageItemContainerBinding anytimeTabletMessengerMessageItemContainerBinding, AnytimeTabletMessengerXmaItemBinding anytimeTabletMessengerXmaItemBinding, BaseMessageBubbleViewHolder.MessageBubbleCallbacks messageBubbleCallbacks) {
        super(messengerPanelApp, anytimeTabletMessengerMessageItemContainerBinding, anytimeTabletMessengerXmaItemBinding.messageWithXma, messageBubbleCallbacks);
        this.mBinding = anytimeTabletMessengerXmaItemBinding;
        Context context = anytimeTabletMessengerMessageItemContainerBinding.mRoot.getContext();
        this.mContext = context;
        this.mPanelApp = messengerPanelApp;
        XMABubbleViewModel xMABubbleViewModel = new XMABubbleViewModel(context);
        this.mViewModel = xMABubbleViewModel;
        anytimeTabletMessengerXmaItemBinding.setXmaBubbleViewModel(xMABubbleViewModel);
        this.mBinding.xmaItem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleViewHolder$$ExternalSyntheticLambda3
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return XMABubbleViewHolder.this.m536x7eb8399b(view, motionEvent);
            }
        });
    }

    private void bindFavicon(XMABubbleConfig xMABubbleConfig) {
        int i;
        int color;
        XmaLsColorType xmaLsColorType;
        String A0s = C1Gd.A0s(null, Optional.ofNullable(xMABubbleConfig.mFaviconUrl));
        if (A0s == null) {
            this.mViewModel.setFaviconType(XMABubbleViewModel.FaviconType.NONE);
            return;
        }
        if (OCULUS_ICON.equals(A0s)) {
            i = R.drawable.oc_icon_oculus_filled_48;
            color = XmaLsColorType.WHITE.getColor(this.mContext);
            xmaLsColorType = XmaLsColorType.BLACK;
        } else {
            if (!JOIN_PARTY_ICON.equals(A0s)) {
                Uri parse = Uri.parse(A0s);
                if (LS_SCHEME.equals(parse.getScheme())) {
                    bindFaviconFromLsUri(parse);
                    return;
                } else {
                    bindFaviconFromImageUrl(A0s);
                    return;
                }
            }
            i = R.drawable.oc_icon_parties_filled_24;
            color = XmaLsColorType.GREEN.getColor(this.mContext);
            xmaLsColorType = XmaLsColorType.STATIC_WHITE;
        }
        setIcon(i, color, xmaLsColorType.getColor(this.mContext));
    }

    private void bindFaviconFromImageUrl(String str) {
        this.mViewModel.setFaviconType(XMABubbleViewModel.FaviconType.IMAGE);
        Resources resources = this.mContext.getResources();
        int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.abc_dialog_padding_material);
        int dimensionPixelSize2 = resources.getDimensionPixelSize(R.dimen.abc_action_bar_elevation_material);
        this.mPanelApp.getImageHandler().loadRoundedCornersCroppedToView(str, dimensionPixelSize, dimensionPixelSize, Optional.of(new ImageCornerRadius(dimensionPixelSize2, dimensionPixelSize2, dimensionPixelSize2, dimensionPixelSize2)), this.mBinding.faviconBackground);
    }

    private void bindFaviconFromLsUri(Uri uri) {
        XmaLsColorType fromString = XmaLsColorType.fromString(uri.getQueryParameter(LS_QUERY_CIRCLE_COLOR_KEY));
        setIcon(XmaLsIconType.fromString(uri.getQueryParameter("icon")).getIcon(), fromString.getColor(this.mContext), XmaLsColorType.fromString(uri.getQueryParameter(LS_QUERY_ICON_COLOR_KEY)).getColor(this.mContext));
    }

    private void bindMessengerCallXma(XMABubbleConfig xMABubbleConfig) {
        this.mBinding.xmaItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                XMABubbleViewHolder.this.m533x582980b0(view);
            }
        });
    }

    private void bindPartyInviteXma(XMABubbleConfig xMABubbleConfig) {
        final Long l = (Long) Optional.ofNullable(xMABubbleConfig.mDefaultCtaTargetId).orElse(null);
        final String A0s = C1Gd.A0s(null, Optional.ofNullable(xMABubbleConfig.mDefaultCtaActionContentBlob));
        this.mBinding.xmaItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleViewHolder$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                XMABubbleViewHolder.this.m534x306dc3f1(l, A0s, view);
            }
        });
    }

    private void bindWebUrlXma(final XMABubbleConfig xMABubbleConfig, MessageAdapterItem messageAdapterItem) {
        XMABubbleViewModel xMABubbleViewModel;
        this.mPanelApp.getLogger().logImpression(SurfaceType.MESSAGE_ITEM_VIEW_XMA_WEB_URL);
        boolean z = false;
        if (Optional.ofNullable(xMABubbleConfig.mPreviewUrl).isPresent()) {
            int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(R.dimen.messenger_tablet_message_bubble_max_width);
            int dimensionPixelSize2 = this.mContext.getResources().getDimensionPixelSize(R.dimen.messenger_tablet_message_bubble_max_height);
            boolean isQdsEnabled = this.mPanelApp.isQdsEnabled();
            Resources resources = this.mContext.getResources();
            int i = R.dimen.abc_dialog_padding_top_material;
            if (isQdsEnabled) {
                i = R.dimen.abc_floating_window_z;
            }
            int dimensionPixelSize3 = resources.getDimensionPixelSize(i);
            this.mPanelApp.getImageHandler().loadRoundedCornersToView((String) Optional.ofNullable(xMABubbleConfig.mPreviewUrl).get(), dimensionPixelSize, dimensionPixelSize2, this.mViewModel.getShouldShowDisplayText() == 8 ? Optional.of(new ImageCornerRadius(dimensionPixelSize3, dimensionPixelSize3, 0, 0)) : Optional.empty(), this.mBinding.previewImage);
            xMABubbleViewModel = this.mViewModel;
            z = true;
        } else {
            xMABubbleViewModel = this.mViewModel;
        }
        xMABubbleViewModel.setIsPreviewImageVisible(z);
        this.mBinding.xmaItem.setOnClickListener(Optional.ofNullable(xMABubbleConfig.mDefaultCtaActionUrl).isPresent() ? new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleViewHolder$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                XMABubbleViewHolder.this.m535xb32de990(xMABubbleConfig, view);
            }
        } : null);
    }

    private String getSource() {
        Optional map = Optional.ofNullable(C1Gc.A0a(this.mPanelApp)).map(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleViewHolder$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((IMessengerAPI) obj).getType();
            }
        });
        return map.isPresent() ? MessengerAPIType.FB_MSYS.equals(map.get()) ? SourceConstants.MESSENGER_FB_CHATS_XMA : MessengerAPIType.OC_CHATS.equals(map.get()) ? SourceConstants.MESSENGER_OC_CHATS_XMA : SourceConstants.MESSENGER_CHATS_XMA : SourceConstants.MESSENGER_CHATS_XMA;
    }

    private String getXmaSubtitle(XMABubbleConfig xMABubbleConfig) {
        return C1Gd.A0s("", Optional.ofNullable(xMABubbleConfig.mSubtitleText));
    }

    private String getXmaTitle(XMABubbleConfig xMABubbleConfig) {
        return C1Gd.A0s("", Optional.ofNullable(xMABubbleConfig.mTitleText));
    }

    private void setIcon(@DrawableRes int i, @ColorInt int i2, @ColorInt int i3) {
        this.mBinding.faviconBackground.setImageResource(R.drawable.anytime_tablet_messenger_thread_xma_favicon_background);
        GradientDrawable gradientDrawable = (GradientDrawable) ((LayerDrawable) this.mBinding.faviconBackground.getDrawable()).findDrawableByLayerId(R.id.xma_favicon_background);
        if (i2 == 0) {
            i2 = this.mViewModel.getDefaultIconCircleColor();
        }
        gradientDrawable.setColor(i2);
        this.mViewModel.setFaviconType(XMABubbleViewModel.FaviconType.ICON);
        this.mViewModel.setIcon(i);
        this.mViewModel.setIconTint(i3);
    }

    public void bindMessage(XMABubbleConfig xMABubbleConfig, MessageAdapterItem messageAdapterItem) {
        String xmaSubtitle;
        XmaCtaType xmaCtaType = xMABubbleConfig.mDefaultCtaType;
        int ordinal = xmaCtaType.ordinal();
        XMABubbleViewModel xMABubbleViewModel = this.mViewModel;
        switch (ordinal) {
            case 0:
                xMABubbleViewModel.setMessageDisplayText("");
                this.mViewModel.setMessageTextColor(getMessageTextColor(messageAdapterItem));
                this.mViewModel.setMessageSubtitleTextColor(getMessageSubtitleTextColor(messageAdapterItem));
                bindPartyInviteXma(xMABubbleConfig);
                break;
            case 1:
            default:
                xMABubbleViewModel.setIsPreviewImageVisible(false);
                this.mBinding.xmaItem.setOnClickListener(null);
                this.mViewModel.setMessageDisplayText(messageAdapterItem.getMessage().getText());
                break;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
                xMABubbleViewModel.setIsPreviewImageVisible(false);
                this.mViewModel.setMessageDisplayText(messageAdapterItem.getMessage().getText());
                this.mViewModel.setMessageTextColor(getMessageTextColor(messageAdapterItem));
                this.mViewModel.setMessageSubtitleTextColor(getMessageSubtitleTextColor(messageAdapterItem));
                bindMessengerCallXma(xMABubbleConfig);
                break;
            case 8:
                xMABubbleViewModel.setMessageDisplayText(messageAdapterItem.getMessage().getText());
                this.mViewModel.setMessageTextColor(getMessageTextColor(messageAdapterItem));
                this.mViewModel.setFaviconType(XMABubbleViewModel.FaviconType.NONE);
                bindWebUrlXma(xMABubbleConfig, messageAdapterItem);
                break;
        }
        this.mViewModel.setAttachmentTitle(getXmaTitle(xMABubbleConfig));
        if (xmaCtaType == XmaCtaType.XMA_WEB_URL) {
            boolean deviceConfig = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META);
            Resources resources = this.mContext.getResources();
            int i = R.string.anytime_tablet_messenger_open_in_browser;
            if (deviceConfig) {
                i = R.string.anytime_tablet_messenger_open_in_meta_quest_browser;
            }
            xmaSubtitle = resources.getString(i);
        } else {
            xmaSubtitle = getXmaSubtitle(xMABubbleConfig);
        }
        this.mViewModel.setAttachmentSubtitle(xmaSubtitle);
        bindFavicon(xMABubbleConfig);
        AnytimeTabletMessengerXmaItemBinding anytimeTabletMessengerXmaItemBinding = this.mBinding;
        configureMessageItemLayout(messageAdapterItem, anytimeTabletMessengerXmaItemBinding, anytimeTabletMessengerXmaItemBinding.messageWithXma);
    }

    /* renamed from: lambda$bindMessengerCallXma$3$com-oculus-panelapp-messenger-views-messagelist-XMABubbleViewHolder, reason: not valid java name */
    public /* synthetic */ void m533x582980b0(View view) {
        this.mPanelApp.onButtonClick();
        onMessengerCallXmaClick();
    }

    /* renamed from: lambda$bindPartyInviteXma$2$com-oculus-panelapp-messenger-views-messagelist-XMABubbleViewHolder, reason: not valid java name */
    public /* synthetic */ void m534x306dc3f1(Long l, String str, View view) {
        this.mPanelApp.onButtonClick();
        onPartyInviteXmaClick(String.valueOf(l), str);
    }

    /* renamed from: lambda$bindWebUrlXma$1$com-oculus-panelapp-messenger-views-messagelist-XMABubbleViewHolder, reason: not valid java name */
    public /* synthetic */ void m535xb32de990(XMABubbleConfig xMABubbleConfig, View view) {
        this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, (String) Optional.ofNullable(xMABubbleConfig.mDefaultCtaActionUrl).get());
    }

    private ImmutableMap.Builder getLogParamBuilder(String str) {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("correlation_id", str);
        A0O.put("source", getSource());
        return A0O;
    }

    private int getMessageSubtitleTextColor(MessageAdapterItem messageAdapterItem) {
        boolean isMessageSenderLocalViewer = messageAdapterItem.isMessageSenderLocalViewer();
        Context context = this.mContext;
        int i = R.attr.ocSecondaryText;
        if (isMessageSenderLocalViewer) {
            i = R.attr.ocSecondaryTextOnMedia;
        }
        return ThemedColorUtil.getThemedColor(context, i);
    }

    private int getMessageTextColor(MessageAdapterItem messageAdapterItem) {
        boolean isMessageSenderLocalViewer = messageAdapterItem.isMessageSenderLocalViewer();
        Context context = this.mContext;
        int i = R.attr.ocPrimaryText;
        if (isMessageSenderLocalViewer) {
            i = R.attr.ocPrimaryTextOnMedia;
        }
        return ThemedColorUtil.getThemedColor(context, i);
    }

    private void onMessengerCallXmaClick() {
        ImmutableMap.Builder logParamBuilder = getLogParamBuilder(C1Gc.A0p());
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_CALLING_UX_LOGGING)) {
            this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_THREAD_XMA_CALL_LOG, SurfaceType.THREAD_VIEW, logParamBuilder.build());
        }
        MessengerThread currentThread = C1Gc.A0a(this.mPanelApp).getCurrentThread();
        if (currentThread == null) {
            Log.e(TAG, "Clicked messenger call xma but current thread is null");
            return;
        }
        CallState ongoingCallState = currentThread.getOngoingCallState();
        CallState callState = CallState.NO_ONGOING_CALL;
        MessengerPanelApp messengerPanelApp = this.mPanelApp;
        String source = getSource();
        if (ongoingCallState == callState) {
            MessengerCallUtil.startNewMessengerImpl(messengerPanelApp, null, source);
        } else {
            MessengerCallUtil.joinOngoingMessengerCall(messengerPanelApp, source);
        }
    }

    private void onPartyInviteXmaClick(String str, String str2) {
        ImmutableMap.Builder logParamBuilder = getLogParamBuilder(C1Gc.A0p());
        logParamBuilder.put("party_id", String.valueOf(str));
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.MESSENGER_THREAD_XMA_PARTY_INVITE, SurfaceType.THREAD_VIEW, logParamBuilder.build());
        ContentValues contentValues = new ContentValues();
        contentValues.put("deeplink_target_id", str);
        contentValues.put("nonce", str2);
        contentValues.put("source", getSource());
        Uri A0H = C1Gc.A0H(SocialPlatformContent.Parties3pApi.Updates.JOIN_PARTY.buildUpon(), "caller_package", this.mPanelApp.getContext().getPackageName());
        A0H.toString();
        try {
            this.mPanelApp.getContext().getContentResolver().update(A0H, contentValues, null, null);
        } catch (SecurityException unused) {
        }
    }

    @Override // com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder
    public Drawable getMessageBubbleDrawable(MessageAdapterItem messageAdapterItem) {
        boolean isMessageSenderLocalViewer = messageAdapterItem.isMessageSenderLocalViewer();
        Context context = this.mContext;
        int i = R.drawable.anytime_tablet_messenger_thread_message_bubble_them_solo;
        if (isMessageSenderLocalViewer) {
            i = R.drawable.anytime_tablet_messenger_thread_message_bubble_viewer_solo;
        }
        return context.getDrawable(i);
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-messenger-views-messagelist-XMABubbleViewHolder, reason: not valid java name */
    public /* synthetic */ boolean m536x7eb8399b(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        this.mPanelApp.onButtonEnter();
        return false;
    }

    @Override // com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder
    public void onViewRecycled() {
        super.onViewRecycled();
        this.mPanelApp.getImageHandler().unloadView(this.mBinding.favicon);
        this.mPanelApp.getImageHandler().unloadView(this.mBinding.previewImage);
    }
}
