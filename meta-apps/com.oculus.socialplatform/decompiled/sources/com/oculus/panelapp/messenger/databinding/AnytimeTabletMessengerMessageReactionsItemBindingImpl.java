package com.oculus.panelapp.messenger.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.panelapp.messenger.BR;
import java.util.Optional;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class AnytimeTabletMessengerMessageReactionsItemBindingImpl extends AnytimeTabletMessengerMessageReactionsItemBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds = null;
    public long mDirtyFlags;

    @NonNull
    public final LinearLayout mboundView0;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        String str2;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        MessengerReaction messengerReaction = this.mReaction;
        long j2 = j & 3;
        String str3 = null;
        if (j2 != 0) {
            if (messengerReaction != null) {
                str2 = messengerReaction.getReaction();
                Optional<String> actorName = messengerReaction.getActorName();
                if (actorName != null) {
                    str3 = actorName.orElse("unknown");
                }
            } else {
                str2 = null;
            }
            str = str3;
            str3 = str2;
        } else {
            str = null;
        }
        if (j2 != 0) {
            C3SF.A02(this.reactionEmoji, str3);
            C3SF.A02(this.reactionUsername, str);
        }
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 2L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageReactionsItemBinding
    public void setReaction(@Nullable MessengerReaction messengerReaction) {
        this.mReaction = messengerReaction;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.reaction);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.reaction != i) {
            return false;
        }
        setReaction((MessengerReaction) obj);
        return true;
    }

    public AnytimeTabletMessengerMessageReactionsItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, C3xa.A0G(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        LinearLayout linearLayout = (LinearLayout) objArr[0];
        this.mboundView0 = linearLayout;
        linearLayout.setTag(null);
        this.reactionEmoji.setTag(null);
        this.reactionUsername.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public AnytimeTabletMessengerMessageReactionsItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0V(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
