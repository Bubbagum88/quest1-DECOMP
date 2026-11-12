package androidx.core.app;

import android.app.Notification;
import android.content.res.ColorStateList;
import android.os.Bundle;
import android.os.Parcelable;
import android.text.SpannableStringBuilder;
import android.text.TextUtils;
import android.text.style.TextAppearanceSpan;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.List;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C003904f;
import kotlin.C02h;
import kotlin.C04L;
import kotlin.C04Q;
import kotlin.C04U;
import kotlin.C08V;
import kotlin.C08d;

/* loaded from: classes.dex */
public class NotificationCompat$MessagingStyle extends C04U {
    public static final int MAXIMUM_RETAINED_MESSAGES = 25;
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$MessagingStyle";

    @Nullable
    public CharSequence mConversationTitle;

    @Nullable
    public Boolean mIsGroupConversation;
    public C003904f mUser;
    public final List<C04Q> mMessages = AnonymousClass000.A0c();
    public final List<C04Q> mHistoricMessages = AnonymousClass000.A0c();

    @Override // kotlin.C04U
    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @Nullable
    private C04Q findLatestIncomingMessage() {
        int size = this.mMessages.size();
        while (true) {
            size--;
            List<C04Q> list = this.mMessages;
            if (size < 0) {
                if (list.isEmpty()) {
                    return null;
                }
                return (C04Q) AnonymousClass000.A0K(this.mMessages);
            }
            C04Q c04q = list.get(size);
            C003904f c003904f = c04q.A04;
            if (c003904f != null && !TextUtils.isEmpty(c003904f.A01)) {
                return c04q;
            }
        }
    }

    private boolean hasMessagesWithoutSender() {
        for (int size = this.mMessages.size() - 1; size >= 0; size--) {
            C003904f c003904f = this.mMessages.get(size).A04;
            if (c003904f != null && c003904f.A01 == null) {
                return true;
            }
        }
        return false;
    }

    @NonNull
    public NotificationCompat$MessagingStyle addHistoricMessage(@Nullable C04Q c04q) {
        if (c04q != null) {
            this.mHistoricMessages.add(c04q);
            if (this.mHistoricMessages.size() > 25) {
                this.mHistoricMessages.remove(0);
            }
        }
        return this;
    }

    @NonNull
    public NotificationCompat$MessagingStyle addMessage(@Nullable C04Q c04q) {
        if (c04q != null) {
            this.mMessages.add(c04q);
            if (this.mMessages.size() > 25) {
                this.mMessages.remove(0);
            }
        }
        return this;
    }

    @Nullable
    @Deprecated
    public CharSequence getUserDisplayName() {
        return this.mUser.A01;
    }

    public boolean isGroupConversation() {
        C04L c04l = this.mBuilder;
        if (c04l != null && c04l.A02.getApplicationInfo().targetSdkVersion < 28 && this.mIsGroupConversation == null) {
            return this.mConversationTitle != null;
        }
        Boolean bool = this.mIsGroupConversation;
        if (bool != null) {
            return bool.booleanValue();
        }
        return false;
    }

    public NotificationCompat$MessagingStyle(@NonNull C003904f c003904f) {
        if (TextUtils.isEmpty(c003904f.A01)) {
            throw AnonymousClass000.A0G("User's name must not be empty.");
        }
        this.mUser = c003904f;
    }

    @Nullable
    public static NotificationCompat$MessagingStyle extractMessagingStyleFromNotification(@NonNull Notification notification) {
        C04U c04uExtractStyleFromNotification = C04U.extractStyleFromNotification(notification);
        if (c04uExtractStyleFromNotification instanceof NotificationCompat$MessagingStyle) {
            return (NotificationCompat$MessagingStyle) c04uExtractStyleFromNotification;
        }
        return null;
    }

    @NonNull
    private TextAppearanceSpan makeFontColorSpan(int i) {
        return new TextAppearanceSpan(null, 0, 0, ColorStateList.valueOf(i), null);
    }

    private CharSequence makeMessageLine(@NonNull C04Q c04q) {
        boolean z = TextUtils.getLayoutDirectionFromLocale(Locale.getDefault()) == 1;
        C08d c08d = C08V.A04;
        C08V c08v = c08d == c08d ? z ? C08V.A03 : C08V.A02 : new C08V(c08d, z);
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        C003904f c003904f = c04q.A04;
        CharSequence charSequence = c003904f == null ? "" : c003904f.A01;
        if (TextUtils.isEmpty(charSequence)) {
            charSequence = this.mUser.A01;
        }
        CharSequence charSequenceA02 = c08v.A02(charSequence);
        spannableStringBuilder.append(charSequenceA02);
        spannableStringBuilder.setSpan(makeFontColorSpan(-16777216), spannableStringBuilder.length() - charSequenceA02.length(), spannableStringBuilder.length(), 33);
        CharSequence charSequence2 = c04q.A05;
        spannableStringBuilder.append((CharSequence) "  ").append(c08v.A02(charSequence2 != null ? charSequence2 : ""));
        return spannableStringBuilder;
    }

    @Override // kotlin.C04U
    public void addCompatExtras(@NonNull Bundle bundle) {
        super.addCompatExtras(bundle);
        bundle.putCharSequence("android.selfDisplayName", this.mUser.A01);
        bundle.putBundle("android.messagingStyleUser", this.mUser.A03());
        bundle.putCharSequence("android.hiddenConversationTitle", this.mConversationTitle);
        CharSequence charSequence = this.mConversationTitle;
        if (charSequence != null && this.mIsGroupConversation.booleanValue()) {
            bundle.putCharSequence("android.conversationTitle", charSequence);
        }
        if (!this.mMessages.isEmpty()) {
            bundle.putParcelableArray("android.messages", C04Q.A01(this.mMessages));
        }
        if (!this.mHistoricMessages.isEmpty()) {
            bundle.putParcelableArray("android.messages.historic", C04Q.A01(this.mHistoricMessages));
        }
        Boolean bool = this.mIsGroupConversation;
        if (bool != null) {
            bundle.putBoolean("android.isGroupConversation", bool.booleanValue());
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00e4  */
    @Override // kotlin.C04U
    @androidx.annotation.RestrictTo({kotlin.C02h.LIBRARY_GROUP_PREFIX})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void apply(kotlin.AnonymousClass043 r8) {
        /*
            Method dump skipped, instructions count: 271
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.app.NotificationCompat$MessagingStyle.apply(X.043):void");
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void clearCompatExtraKeys(@NonNull Bundle bundle) {
        super.clearCompatExtraKeys(bundle);
        bundle.remove("android.messagingStyleUser");
        bundle.remove("android.selfDisplayName");
        bundle.remove("android.conversationTitle");
        bundle.remove("android.hiddenConversationTitle");
        bundle.remove("android.messages");
        bundle.remove("android.messages.historic");
        bundle.remove("android.isGroupConversation");
    }

    @Nullable
    public CharSequence getConversationTitle() {
        return this.mConversationTitle;
    }

    @NonNull
    public List<C04Q> getHistoricMessages() {
        return this.mHistoricMessages;
    }

    @NonNull
    public List<C04Q> getMessages() {
        return this.mMessages;
    }

    @NonNull
    public C003904f getUser() {
        return this.mUser;
    }

    @Override // kotlin.C04U
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mMessages.clear();
        this.mUser = bundle.containsKey("android.messagingStyleUser") ? C003904f.A01(bundle.getBundle("android.messagingStyleUser")) : new C003904f(null, bundle.getString("android.selfDisplayName"), null, null, false, false);
        CharSequence charSequence = bundle.getCharSequence("android.conversationTitle");
        this.mConversationTitle = charSequence;
        if (charSequence == null) {
            this.mConversationTitle = bundle.getCharSequence("android.hiddenConversationTitle");
        }
        Parcelable[] parcelableArray = bundle.getParcelableArray("android.messages");
        if (parcelableArray != null) {
            this.mMessages.addAll(C04Q.A00(parcelableArray));
        }
        Parcelable[] parcelableArray2 = bundle.getParcelableArray("android.messages.historic");
        if (parcelableArray2 != null) {
            this.mHistoricMessages.addAll(C04Q.A00(parcelableArray2));
        }
        if (bundle.containsKey("android.isGroupConversation")) {
            this.mIsGroupConversation = Boolean.valueOf(bundle.getBoolean("android.isGroupConversation"));
        }
    }

    @NonNull
    public NotificationCompat$MessagingStyle setGroupConversation(boolean z) {
        this.mIsGroupConversation = Boolean.valueOf(z);
        return this;
    }

    @NonNull
    public NotificationCompat$MessagingStyle setConversationTitle(@Nullable CharSequence charSequence) {
        this.mConversationTitle = charSequence;
        return this;
    }

    @Deprecated
    public NotificationCompat$MessagingStyle(@NonNull CharSequence charSequence) {
        this.mUser = new C003904f(null, charSequence, null, null, false, false);
    }

    @NonNull
    @Deprecated
    public NotificationCompat$MessagingStyle addMessage(@Nullable CharSequence charSequence, long j, @Nullable CharSequence charSequence2) {
        this.mMessages.add(new C04Q(new C003904f(null, charSequence2, null, null, false, false), charSequence, j));
        if (this.mMessages.size() > 25) {
            this.mMessages.remove(0);
        }
        return this;
    }

    public NotificationCompat$MessagingStyle() {
    }

    @NonNull
    public NotificationCompat$MessagingStyle addMessage(@Nullable CharSequence charSequence, long j, @Nullable C003904f c003904f) {
        addMessage(new C04Q(c003904f, charSequence, j));
        return this;
    }
}
