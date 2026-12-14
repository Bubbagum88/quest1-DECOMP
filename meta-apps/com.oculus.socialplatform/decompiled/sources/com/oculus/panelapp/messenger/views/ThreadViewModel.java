package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.graphics.ColorFilter;
import android.graphics.drawable.Drawable;
import android.widget.ImageView;
import androidx.annotation.Nullable;
import androidx.databinding.Bindable;
import androidx.databinding.BindingAdapter;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.util.ThemedColorUtil;
import com.oculus.socialplatform.R;
import kotlin.C1Ge;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class ThreadViewModel extends C3xn implements MemoryGating.MemoryPressureGateListener {
    public static final String TAG = LoggingUtil.tag(ThreadViewModel.class);
    public Context mContext;
    public final boolean mIsViewerTLC;

    @Nullable
    public MemoryGating mMemoryGating;
    public final boolean mPassesShowSendReceiptsGK;

    @Nullable
    public MessengerThread mThread;

    /* renamed from: com.oculus.panelapp.messenger.views.ThreadViewModel$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$messengervr$interfaces$MessengerThread$MessageReadStatus;

        static {
            int[] iArr = new int[MessengerThread.MessageReadStatus.values().length];
            $SwitchMap$com$oculus$messengervr$interfaces$MessengerThread$MessageReadStatus = iArr;
            try {
                iArr[MessengerThread.MessageReadStatus.UNKNOWN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerThread.MessageReadStatus.READ.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MessengerThread.MessageReadStatus.SENDING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MessengerThread.MessageReadStatus.SERVER_RECEIVED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[MessengerThread.MessageReadStatus.DELIVERED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[MessengerThread.MessageReadStatus.RETRIABLE_ERROR.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[MessengerThread.MessageReadStatus.NON_RETRIABLE_ERROR.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    @BindingAdapter({"app:nullableTint"})
    public static void setNullableTint(ImageView imageView, @Nullable Integer num) {
        if (num != null) {
            imageView.setColorFilter(ThemedColorUtil.getThemedColor(imageView.getContext(), num.intValue()));
        } else {
            imageView.setColorFilter((ColorFilter) null);
        }
    }

    @Bindable
    public boolean getShouldGate() {
        MemoryGating memoryGating = this.mMemoryGating;
        if (memoryGating != null) {
            return memoryGating.shouldGate();
        }
        return false;
    }

    @Bindable({"thread"})
    public boolean getShouldShowActiveCallIndicator() {
        MessengerThread messengerThread = this.mThread;
        return (messengerThread == null || messengerThread.getOngoingCallState() == CallState.NO_ONGOING_CALL) ? false : true;
    }

    @Bindable({"thread", "shouldGate"})
    public int getShouldShowThreadIndicator() {
        MessengerThread messengerThread = this.mThread;
        if (messengerThread == null) {
            return 8;
        }
        boolean isUnread = messengerThread.isUnread();
        if (!getShouldGate()) {
            MessengerThread.MessageReadStatus readStatus = this.mThread.getReadStatus();
            if (!isUnread && (readStatus == MessengerThread.MessageReadStatus.UNKNOWN || readStatus == MessengerThread.MessageReadStatus.READ)) {
                return 8;
            }
        } else if (!isUnread) {
            return 8;
        }
        return 0;
    }

    @Bindable
    public MessengerThread getThread() {
        return this.mThread;
    }

    @Nullable
    @Bindable({"thread"})
    public Drawable getThreadEncryptionTypeIndicatorDrawable() {
        MessengerThread messengerThread;
        if (this.mIsViewerTLC && (messengerThread = this.mThread) != null && C1Ge.A0R(messengerThread) == EncryptionType.E2EE) {
            return this.mContext.getDrawable(R.drawable.oc_icon_lock_filled_24);
        }
        return null;
    }

    @Bindable({"thread"})
    public int getThreadEncryptionTypeIndicatorVisibility() {
        MessengerThread messengerThread = this.mThread;
        return (messengerThread != null && this.mIsViewerTLC && C1Ge.A0R(messengerThread) == EncryptionType.E2EE) ? 0 : 8;
    }

    @Nullable
    @Bindable({"thread"})
    public Drawable getThreadIndicatorDrawable() {
        Context context;
        int i;
        MessengerThread messengerThread = this.mThread;
        if (messengerThread == null) {
            return null;
        }
        if (!messengerThread.isUnread()) {
            switch (this.mThread.getReadStatus().ordinal()) {
                case 1:
                    context = this.mContext;
                    i = R.drawable.oc_icon_check_box_circle_filled_24;
                    break;
                case 2:
                    context = this.mContext;
                    i = R.drawable.oc_icon_check_circle_outline_16;
                    break;
                case 3:
                    context = this.mContext;
                    i = R.drawable.oc_icon_check_circle_filled_24;
                    break;
                case 4:
                default:
                    return null;
                case 5:
                case 6:
                    context = this.mContext;
                    i = R.drawable.oc_icon_error_filled_24;
                    break;
            }
        } else {
            context = this.mContext;
            i = R.drawable.anytime_tablet_messenger_unread_indicator;
        }
        return context.getDrawable(i);
    }

    @Nullable
    @Bindable({"thread"})
    public Integer getThreadIndicatorTint() {
        int i;
        MessengerThread messengerThread = this.mThread;
        if (messengerThread != null && !messengerThread.isUnread()) {
            switch (this.mThread.getReadStatus().ordinal()) {
                case 1:
                case 2:
                case 3:
                    i = R.attr.ocPlaceholderIcon;
                    break;
                case 5:
                case 6:
                    i = R.attr.ocNegative;
                    break;
            }
            return Integer.valueOf(i);
        }
        return null;
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        notifyPropertyChanged(463);
    }

    public void setThread(MessengerThread messengerThread) {
        this.mThread = messengerThread;
        notifyPropertyChanged(531);
    }

    public ThreadViewModel(MessengerPanelApp messengerPanelApp) {
        boolean deviceConfig = messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_SEND_RECEIPTS);
        this.mPassesShowSendReceiptsGK = deviceConfig;
        this.mIsViewerTLC = messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_TLC_ENABLED);
        this.mContext = messengerPanelApp.getLifecycleAwarePanelApp().getContext();
        if (deviceConfig) {
            MemoryGating memoryGating = messengerPanelApp.getMemoryGating();
            this.mMemoryGating = memoryGating;
            memoryGating.addListener(this);
        }
    }
}
