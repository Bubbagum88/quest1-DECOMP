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
import kotlin.AbstractC003604c;
import kotlin.AnonymousClass000;
import kotlin.C02h;
import kotlin.C04T;
import kotlin.C04Y;
import kotlin.C04l;
import kotlin.C08Z;
import kotlin.InterfaceC008708g;

/* loaded from: classes.dex */
public class NotificationCompat$MessagingStyle extends AbstractC003604c {
    public static final int MAXIMUM_RETAINED_MESSAGES = 25;
    public static final String TEMPLATE_CLASS_NAME = "androidx.core.app.NotificationCompat$MessagingStyle";

    @Nullable
    public CharSequence mConversationTitle;

    @Nullable
    public Boolean mIsGroupConversation;
    public C04l mUser;
    public final List<C04Y> mMessages = AnonymousClass000.A0j();
    public final List<C04Y> mHistoricMessages = AnonymousClass000.A0j();

    @Override // kotlin.AbstractC003604c
    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public String getClassName() {
        return TEMPLATE_CLASS_NAME;
    }

    @Nullable
    private C04Y findLatestIncomingMessage() {
        int size = this.mMessages.size();
        while (true) {
            size--;
            List<C04Y> list = this.mMessages;
            if (size < 0) {
                if (list.isEmpty()) {
                    return null;
                }
                return (C04Y) AnonymousClass000.A0N(this.mMessages);
            }
            C04Y c04y = list.get(size);
            C04l c04l = c04y.A04;
            if (c04l != null && !TextUtils.isEmpty(c04l.A01)) {
                return c04y;
            }
        }
    }

    private boolean hasMessagesWithoutSender() {
        for (int size = this.mMessages.size() - 1; size >= 0; size--) {
            C04l c04l = this.mMessages.get(size).A04;
            if (c04l != null && c04l.A01 == null) {
                return true;
            }
        }
        return false;
    }

    @NonNull
    public NotificationCompat$MessagingStyle addHistoricMessage(@Nullable C04Y c04y) {
        if (c04y != null) {
            this.mHistoricMessages.add(c04y);
            if (this.mHistoricMessages.size() > 25) {
                this.mHistoricMessages.remove(0);
            }
        }
        return this;
    }

    @NonNull
    public NotificationCompat$MessagingStyle addMessage(@Nullable C04Y c04y) {
        if (c04y != null) {
            this.mMessages.add(c04y);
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
        C04T c04t = this.mBuilder;
        if (c04t != null && c04t.A07.getApplicationInfo().targetSdkVersion < 28 && this.mIsGroupConversation == null) {
            return this.mConversationTitle != null;
        }
        Boolean bool = this.mIsGroupConversation;
        if (bool != null) {
            return bool.booleanValue();
        }
        return false;
    }

    @NonNull
    public NotificationCompat$MessagingStyle setConversationTitle(@Nullable CharSequence charSequence) {
        this.mConversationTitle = charSequence;
        return this;
    }

    public NotificationCompat$MessagingStyle(@NonNull C04l c04l) {
        if (TextUtils.isEmpty(c04l.A01)) {
            throw AnonymousClass000.A0H("User's name must not be empty.");
        }
        this.mUser = c04l;
    }

    @Nullable
    public static NotificationCompat$MessagingStyle extractMessagingStyleFromNotification(@NonNull Notification notification) {
        AbstractC003604c abstractC003604cExtractStyleFromNotification = AbstractC003604c.extractStyleFromNotification(notification);
        if (abstractC003604cExtractStyleFromNotification instanceof NotificationCompat$MessagingStyle) {
            return (NotificationCompat$MessagingStyle) abstractC003604cExtractStyleFromNotification;
        }
        return null;
    }

    @NonNull
    private TextAppearanceSpan makeFontColorSpan(int i) {
        return new TextAppearanceSpan(null, 0, 0, ColorStateList.valueOf(i), null);
    }

    private CharSequence makeMessageLine(@NonNull C04Y c04y) {
        boolean z = TextUtils.getLayoutDirectionFromLocale(Locale.getDefault()) == 1;
        InterfaceC008708g interfaceC008708g = C08Z.A04;
        C08Z c08z = interfaceC008708g == interfaceC008708g ? z ? C08Z.A03 : C08Z.A02 : new C08Z(interfaceC008708g, z);
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        C04l c04l = c04y.A04;
        CharSequence charSequence = c04l == null ? "" : c04l.A01;
        if (TextUtils.isEmpty(charSequence)) {
            charSequence = this.mUser.A01;
        }
        CharSequence charSequenceA02 = c08z.A02(charSequence);
        spannableStringBuilder.append(charSequenceA02);
        spannableStringBuilder.setSpan(makeFontColorSpan(-16777216), spannableStringBuilder.length() - charSequenceA02.length(), spannableStringBuilder.length(), 33);
        CharSequence charSequence2 = c04y.A05;
        spannableStringBuilder.append((CharSequence) "  ").append(c08z.A02(charSequence2 != null ? charSequence2 : ""));
        return spannableStringBuilder;
    }

    @Override // kotlin.AbstractC003604c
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
            bundle.putParcelableArray("android.messages", C04Y.A01(this.mMessages));
        }
        if (!this.mHistoricMessages.isEmpty()) {
            bundle.putParcelableArray("android.messages.historic", C04Y.A01(this.mHistoricMessages));
        }
        Boolean bool = this.mIsGroupConversation;
        if (bool != null) {
            bundle.putBoolean("android.isGroupConversation", bool.booleanValue());
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x009c  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00e4  */
    @Override // kotlin.AbstractC003604c
    @androidx.annotation.RestrictTo({kotlin.C02h.LIBRARY_GROUP_PREFIX})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void apply(kotlin.C04D r8) {
        /*
            Method dump skipped, instructions count: 271
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.app.NotificationCompat$MessagingStyle.apply(X.04D):void");
    }

    @Override // kotlin.AbstractC003604c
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

    @Override // kotlin.AbstractC003604c
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public void restoreFromCompatExtras(@NonNull Bundle bundle) {
        super.restoreFromCompatExtras(bundle);
        this.mMessages.clear();
        this.mUser = bundle.containsKey("android.messagingStyleUser") ? C04l.A01(bundle.getBundle("android.messagingStyleUser")) : new C04l(null, bundle.getString("android.selfDisplayName"), null, null, false, false);
        CharSequence charSequence = bundle.getCharSequence("android.conversationTitle");
        this.mConversationTitle = charSequence;
        if (charSequence == null) {
            this.mConversationTitle = bundle.getCharSequence("android.hiddenConversationTitle");
        }
        Parcelable[] parcelableArray = bundle.getParcelableArray("android.messages");
        if (parcelableArray != null) {
            this.mMessages.addAll(C04Y.A00(parcelableArray));
        }
        Parcelable[] parcelableArray2 = bundle.getParcelableArray("android.messages.historic");
        if (parcelableArray2 != null) {
            this.mHistoricMessages.addAll(C04Y.A00(parcelableArray2));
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

    @Nullable
    public CharSequence getConversationTitle() {
        return this.mConversationTitle;
    }

    @NonNull
    public List<C04Y> getHistoricMessages() {
        return this.mHistoricMessages;
    }

    @NonNull
    public List<C04Y> getMessages() {
        return this.mMessages;
    }

    @NonNull
    public C04l getUser() {
        return this.mUser;
    }

    @Deprecated
    public NotificationCompat$MessagingStyle(@NonNull CharSequence charSequence) {
        this.mUser = new C04l(null, charSequence, null, null, false, false);
    }

    @NonNull
    public NotificationCompat$MessagingStyle addMessage(@Nullable CharSequence charSequence, long j, @Nullable C04l c04l) {
        addMessage(new C04Y(c04l, charSequence, j));
        return this;
    }

    public NotificationCompat$MessagingStyle() {
    }

    @NonNull
    @Deprecated
    public NotificationCompat$MessagingStyle addMessage(@Nullable CharSequence charSequence, long j, @Nullable CharSequence charSequence2) {
        this.mMessages.add(new C04Y(new C04l(null, charSequence2, null, null, false, false), charSequence, j));
        if (this.mMessages.size() > 25) {
            this.mMessages.remove(0);
        }
        return this;
    }
}
