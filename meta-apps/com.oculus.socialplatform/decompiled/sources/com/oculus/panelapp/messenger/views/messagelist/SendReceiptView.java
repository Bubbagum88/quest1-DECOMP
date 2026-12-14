package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import io.reactivex.annotations.Nullable;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class SendReceiptView extends LinearLayout {

    @VisibleForTesting
    public static final int MAX_READ_HEADS_SHOWN = 5;
    public static final String TAG = LoggingUtil.tag(SendReceiptView.class);
    public ImageHandler mImageHandler;
    public MessengerMessage.MessageStatus mMessageStatus;
    public List<MessengerParticipant> mReadParticipants;

    @VisibleForTesting
    public HashMap<MessengerParticipant, ImageView> mReadParticipantsImageViews;

    @VisibleForTesting
    @Nullable
    public OCTextView mReadParticipantsOverflowTextView;

    @VisibleForTesting
    @Nullable
    public ImageView mSendReceiptImageView;

    /* renamed from: com.oculus.panelapp.messenger.views.messagelist.SendReceiptView$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$messengervr$interfaces$MessengerMessage$MessageStatus;

        static {
            int[] iArr = new int[MessengerMessage.MessageStatus.values().length];
            $SwitchMap$com$oculus$messengervr$interfaces$MessengerMessage$MessageStatus = iArr;
            try {
                iArr[MessengerMessage.MessageStatus.NONE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerMessage.MessageStatus.UNKNOWN.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MessengerMessage.MessageStatus.SENDING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MessengerMessage.MessageStatus.SERVER_RECEIVED.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[MessengerMessage.MessageStatus.DELIVERED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[MessengerMessage.MessageStatus.NON_RETRIABLE_ERROR.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[MessengerMessage.MessageStatus.RETRIABLE_ERROR.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    public static ImageView createSizedImageView(Context context) {
        ImageView imageView = new ImageView(context);
        int A01 = C1Gf.A01(context.getResources());
        LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(A01, A01);
        layoutParams.setMarginStart(C1Gd.A02(context));
        imageView.setLayoutParams(layoutParams);
        return imageView;
    }

    public static boolean listNullOrEmpty(@Nullable List list) {
        return list == null || list.isEmpty();
    }

    private void removeAndUnloadImageView(ImageView imageView) {
        this.mImageHandler.unloadView(imageView);
        ((ViewGroup) imageView.getParent()).removeView(imageView);
    }

    private void removeOverflowTextViewIfNeeded() {
        OCTextView oCTextView = this.mReadParticipantsOverflowTextView;
        if (oCTextView != null) {
            ((ViewGroup) oCTextView.getParent()).removeView(this.mReadParticipantsOverflowTextView);
            this.mReadParticipantsOverflowTextView = null;
        }
    }

    public void destroy() {
        Iterator<ImageView> it = this.mReadParticipantsImageViews.values().iterator();
        while (it.hasNext()) {
            this.mImageHandler.unloadView(it.next());
        }
        ImageView imageView = this.mSendReceiptImageView;
        if (imageView != null) {
            this.mImageHandler.unloadView(imageView);
        }
    }

    /* JADX WARN: Failed to find 'out' block for switch in B:46:0x00e2. Please report as an issue. */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x008a A[LOOP:1: B:34:0x0084->B:36:0x008a, LOOP_END] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setSendReadStatus(com.oculus.messengervr.interfaces.MessengerMessage.MessageStatus r8, @io.reactivex.annotations.Nullable java.util.List<com.oculus.messengervr.interfaces.MessengerParticipant> r9) {
        /*
            Method dump skipped, instructions count: 314
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.messagelist.SendReceiptView.setSendReadStatus(com.oculus.messengervr.interfaces.MessengerMessage$MessageStatus, java.util.List):void");
    }

    public SendReceiptView(Context context, ImageHandler imageHandler) {
        super(context);
        this.mImageHandler = imageHandler;
        this.mReadParticipantsImageViews = AnonymousClass001.A0p();
        setId(R.id.send_receipt_view);
        setLayoutParams(new LinearLayout.LayoutParams(-2, -2));
    }

    private OCTextView createOverflowTextView(Context context) {
        LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-2, C1Gf.A01(context.getResources()));
        layoutParams.setMarginStart(context.getResources().getDimensionPixelSize(R.dimen.abc_action_bar_elevation_material));
        OCTextView oCTextView = new OCTextView(context);
        oCTextView.setBackground(context.getDrawable(R.drawable.read_receipt_overflow_background));
        oCTextView.setLayoutParams(layoutParams);
        int A01 = C1Ge.A01(context, R.dimen.abc_action_bar_elevation_material);
        oCTextView.setPadding(A01, 0, A01, 0);
        oCTextView.setTextAppearance(R.style.Body2);
        oCTextView.setTextColor(getThemedColor(R.attr.ocSecondaryText));
        return oCTextView;
    }

    private int getThemedColor(int i) {
        TypedValue A0G = C1Ge.A0G();
        C1Gd.A12(getContext(), A0G, i);
        return A0G.data;
    }

    public static boolean listsEqualNullOrEmpty(@Nullable List list, @Nullable List list2) {
        if (listNullOrEmpty(list) && listNullOrEmpty(list2)) {
            return true;
        }
        return list.equals(list2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0013, code lost:
    
        if (listNullOrEmpty(r2) == false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Boolean needsSendReceiptView(java.lang.Boolean r0, com.oculus.messengervr.interfaces.MessengerMessage.MessageStatus r1, @io.reactivex.annotations.Nullable java.util.List r2) {
        /*
            boolean r0 = r0.booleanValue()
            if (r0 == 0) goto Le
            com.oculus.messengervr.interfaces.MessengerMessage$MessageStatus r0 = com.oculus.messengervr.interfaces.MessengerMessage.MessageStatus.NONE
            if (r1 == r0) goto Le
            com.oculus.messengervr.interfaces.MessengerMessage$MessageStatus r0 = com.oculus.messengervr.interfaces.MessengerMessage.MessageStatus.UNKNOWN
            if (r1 != r0) goto L15
        Le:
            boolean r1 = listNullOrEmpty(r2)
            r0 = 0
            if (r1 != 0) goto L16
        L15:
            r0 = 1
        L16:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.messagelist.SendReceiptView.needsSendReceiptView(java.lang.Boolean, com.oculus.messengervr.interfaces.MessengerMessage$MessageStatus, java.util.List):java.lang.Boolean");
    }

    public boolean multipleReadParticipants() {
        return getChildCount() > 1;
    }

    public SendReceiptView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }
}
