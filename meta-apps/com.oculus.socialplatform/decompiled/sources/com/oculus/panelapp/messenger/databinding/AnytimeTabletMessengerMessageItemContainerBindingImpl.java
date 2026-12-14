package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.views.ConstraintLayoutWithHoverInterceptor;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerMessageItemContainerBindingImpl extends AnytimeTabletMessengerMessageItemContainerBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 16L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0026, code lost:
    
        if (r8 != false) goto L13;
     */
    @Override // kotlin.C3xa
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void executeBindings() {
        /*
            r17 = this;
            r7 = r17
            monitor-enter(r7)
            long r4 = r7.mDirtyFlags     // Catch: java.lang.Throwable -> L74
            r2 = 0
            r7.mDirtyFlags = r2     // Catch: java.lang.Throwable -> L74
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L74
            java.lang.String r6 = r7.mReplyText
            java.lang.String r10 = r7.mReplyDialogue
            boolean r8 = r7.mIsReply
            boolean r12 = r7.mShouldShowSenderInfo
            r15 = 20
            long r13 = r4 & r15
            r11 = 0
            int r0 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r0 == 0) goto L28
            int r0 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r0 == 0) goto L24
            long r0 = kotlin.C3xa.A02(r8)
            long r4 = r4 | r0
        L24:
            r1 = 8
            if (r8 == 0) goto L29
        L28:
            r1 = 0
        L29:
            r13 = 24
            long r8 = r4 & r13
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L3d
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L3a
            long r8 = kotlin.C3xa.A00(r12)
            long r4 = r4 | r8
        L3a:
            if (r12 != 0) goto L3d
            r11 = 4
        L3d:
            long r13 = r13 & r4
            int r0 = (r13 > r2 ? 1 : (r13 == r2 ? 0 : -1))
            if (r0 == 0) goto L47
            android.widget.ImageView r0 = r7.profilePicThem
            r0.setVisibility(r11)
        L47:
            r8 = 18
            long r8 = r8 & r4
            int r0 = (r8 > r2 ? 1 : (r8 == r2 ? 0 : -1))
            if (r0 == 0) goto L53
            com.oculus.ocui.OCTextView r0 = r7.replyDialogue
            kotlin.C3SF.A02(r0, r10)
        L53:
            long r15 = r15 & r4
            int r0 = (r15 > r2 ? 1 : (r15 == r2 ? 0 : -1))
            if (r0 == 0) goto L67
            com.oculus.ocui.OCTextView r0 = r7.replyDialogue
            r0.setVisibility(r1)
            android.widget.ImageView r0 = r7.replyDialogueIcon
            r0.setVisibility(r1)
            com.oculus.ocui.OCTextView r0 = r7.replyText
            r0.setVisibility(r1)
        L67:
            r0 = 17
            long r4 = r4 & r0
            int r0 = (r4 > r2 ? 1 : (r4 == r2 ? 0 : -1))
            if (r0 == 0) goto L73
            com.oculus.ocui.OCTextView r0 = r7.replyText
            kotlin.C3SF.A02(r0, r6)
        L73:
            return
        L74:
            r0 = move-exception
            monitor-exit(r7)     // Catch: java.lang.Throwable -> L74
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBindingImpl.executeBindings():void");
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding
    public void setIsReply(boolean z) {
        this.mIsReply = z;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.isReply);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding
    public void setReplyDialogue(@Nullable String str) {
        this.mReplyDialogue = str;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.replyDialogue);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding
    public void setReplyText(@Nullable String str) {
        this.mReplyText = str;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.replyText);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding
    public void setShouldShowSenderInfo(boolean z) {
        this.mShouldShowSenderInfo = z;
        synchronized (this) {
            this.mDirtyFlags |= 8;
        }
        notifyPropertyChanged(BR.shouldShowSenderInfo);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.replyText == i) {
            setReplyText((String) obj);
            return true;
        }
        if (BR.replyDialogue == i) {
            setReplyDialogue((String) obj);
            return true;
        }
        if (BR.isReply == i) {
            setIsReply(AnonymousClass001.A1Y(obj));
            return true;
        }
        if (BR.shouldShowSenderInfo != i) {
            return false;
        }
        setShouldShowSenderInfo(AnonymousClass001.A1Y(obj));
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.main_message_text, 5);
        A0O.put(R.id.send_reactions_button, 6);
        A0O.put(R.id.reply_button, 7);
        A0O.put(R.id.action_menu_button, 8);
    }

    public AnytimeTabletMessengerMessageItemContainerBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (OCButton) C3xa.A0M(objArr), (ConstraintLayout) C3xa.A0J(objArr), (ConstraintLayoutWithHoverInterceptor) C1Ge.A0d(objArr), (ImageView) C1Gd.A0j(objArr), (OCButton) C3xa.A0L(objArr), C3xa.A0H(objArr), (ImageView) C1Gd.A0h(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0F(objArr));
        this.mDirtyFlags = -1L;
        this.messageItem.setTag(null);
        this.profilePicThem.setTag(null);
        this.replyDialogue.setTag(null);
        this.replyDialogueIcon.setTag(null);
        this.replyText.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerMessageItemContainerBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 9, sIncludes, sViewsWithIds));
    }
}
