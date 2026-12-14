package com.oculus.panelapp.messenger.views.messagelist;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import kotlin.AnonymousClass001;
import kotlin.C09P;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessageAdapterItem {

    @Nullable
    public Boolean mIsMessageSenderLocalViewer;

    @Nullable
    public MessengerMessage mMessengerMessage;

    @Nullable
    public BaseMessageBubbleViewHolder.MessageStyle mStyle;
    public Type mType;
    public String mId = "0";
    public long mTimestampMs = 0;

    public enum Type {
        MESSAGE_ITEM,
        THREAD_INFO_ITEM,
        DATE_BREAK_ITEM
    }

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof MessageAdapterItem)) {
            return false;
        }
        MessageAdapterItem messageAdapterItem = (MessageAdapterItem) obj;
        return this.mType == Type.MESSAGE_ITEM ? getMessage().equals(messageAdapterItem.getMessage()) && this.mStyle == messageAdapterItem.mStyle : this.mId.equals(messageAdapterItem.mId);
    }

    public String getId() {
        return this.mId;
    }

    public MessengerMessage getMessage() {
        C09P.A00(AnonymousClass001.A1Z(this.mType, Type.MESSAGE_ITEM));
        return this.mMessengerMessage;
    }

    public BaseMessageBubbleViewHolder.MessageStyle getStyle() {
        C09P.A00(AnonymousClass001.A1Z(this.mType, Type.MESSAGE_ITEM));
        return this.mStyle;
    }

    public long getTimestampMs() {
        C09P.A00(AnonymousClass001.A1Z(this.mType, Type.DATE_BREAK_ITEM));
        return this.mTimestampMs;
    }

    public Type getType() {
        return this.mType;
    }

    public int hashCode() {
        return this.mId.hashCode();
    }

    public boolean isMessageSenderLocalViewer() {
        C09P.A00(AnonymousClass001.A1Z(this.mType, Type.MESSAGE_ITEM));
        return this.mIsMessageSenderLocalViewer.booleanValue();
    }

    public void setDateBreakItem(long j, String str) {
        C09P.A00(AnonymousClass001.A1Z(this.mType, Type.DATE_BREAK_ITEM));
        this.mTimestampMs = j;
        this.mId = str;
    }

    public void setMessageItem(MessengerMessage messengerMessage, BaseMessageBubbleViewHolder.MessageStyle messageStyle, @Nullable String str) {
        boolean z;
        C09P.A00(AnonymousClass001.A1Z(this.mType, Type.MESSAGE_ITEM));
        this.mMessengerMessage = messengerMessage;
        this.mStyle = messageStyle;
        if (str != null) {
            z = Boolean.valueOf(messengerMessage.getSenderId() == Long.parseLong(str));
        } else {
            z = false;
        }
        this.mIsMessageSenderLocalViewer = z;
        this.mId = messengerMessage.getMessageId();
    }

    public void setThreadInfoItem(String str) {
        C09P.A00(AnonymousClass001.A1Z(this.mType, Type.THREAD_INFO_ITEM));
        this.mId = str;
    }

    public MessageAdapterItem(Type type) {
        this.mType = type;
    }
}
