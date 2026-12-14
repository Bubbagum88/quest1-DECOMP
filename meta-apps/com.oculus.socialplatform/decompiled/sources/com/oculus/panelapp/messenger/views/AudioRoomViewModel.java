package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.databinding.Bindable;
import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messenger.BR;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.util.ThemedColorUtil;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.C3xn;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000F\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0007\u0018\u0000 -2\u00020\u00012\u00020\u0002:\u0002,-B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010&\u001a\u00020'H\u0016J\u000e\u0010(\u001a\u00020'2\u0006\u0010)\u001a\u00020\u000fJ\u000e\u0010*\u001a\u00020'2\u0006\u0010)\u001a\u00020\u000fJ\u000e\u0010+\u001a\u00020'2\u0006\u0010)\u001a\u00020\u000fR\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u00078G¢\u0006\u0006\u001a\u0004\b\b\u0010\tR\u0011\u0010\n\u001a\u00020\u000b8G¢\u0006\u0006\u001a\u0004\b\f\u0010\rR\u001c\u0010\u000e\u001a\u00020\u000f8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0010\u0010\u0011\"\u0004\b\u0012\u0010\u0013R\u0013\u0010\u0014\u001a\u0004\u0018\u00010\u00078G¢\u0006\u0006\u001a\u0004\b\u0015\u0010\tR\u000e\u0010\u0016\u001a\u00020\u0017X\u0082\u0004¢\u0006\u0002\n\u0000R*\u0010\u0018\u001a\u0004\u0018\u00010\u000b2\b\u0010\u0018\u001a\u0004\u0018\u00010\u000b8G@FX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0019\u0010\r\"\u0004\b\u001a\u0010\u001bR\u001c\u0010\u001c\u001a\u00020\u000f8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001d\u0010\u0011\"\u0004\b\u001e\u0010\u0013R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u001f\u001a\u00020\u000f8GX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b \u0010\u0011\"\u0004\b!\u0010\u0013R\u0011\u0010\"\u001a\u00020#8G¢\u0006\u0006\u001a\u0004\b$\u0010%¨\u0006."}, d2 = {"Lcom/oculus/panelapp/messenger/views/AudioRoomViewModel;", "Landroidx/databinding/BaseObservable;", "Lcom/oculus/tablet/view/ViewModelLifecycle;", "panelApp", "Lcom/oculus/panelapp/messenger/MessengerPanelApp;", "(Lcom/oculus/panelapp/messenger/MessengerPanelApp;)V", "actionButtonDrawable", "Landroid/graphics/drawable/Drawable;", "getActionButtonDrawable", "()Landroid/graphics/drawable/Drawable;", "actionButtonText", "", "getActionButtonText", "()Ljava/lang/String;", "anyoneInParty", "", "getAnyoneInParty", "()Z", "setAnyoneInParty", "(Z)V", "buttonColor", "getButtonColor", "context", "Landroid/content/Context;", "homeId", "getHomeId", "setHomeId", "(Ljava/lang/String;)V", "inParty", "getInParty", "setInParty", "spinnerVisible", "getSpinnerVisible", "setSpinnerVisible", "textColor", "", "getTextColor", "()I", "destroy", "", "setInPartyState", "bool", "setIsAnyoneInParty", "setSpinnerVisibility", "AudioRoomRosterAdapterItem", "Companion", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AudioRoomViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(AudioRoomViewModel.class);
    public boolean anyoneInParty;

    @NotNull
    public final Context context;

    @Nullable
    public String homeId;
    public boolean inParty;

    @NotNull
    public final MessengerPanelApp panelApp;
    public boolean spinnerVisible;

    @Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B!\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\b\u0010\u0006\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0007J\t\u0010\r\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u000e\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\u000b\u0010\u000f\u001a\u0004\u0018\u00010\u0005HÆ\u0003J+\u0010\u0010\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0005HÆ\u0001J\u0013\u0010\u0011\u001a\u00020\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0014\u001a\u00020\u0015HÖ\u0001J\t\u0010\u0016\u001a\u00020\u0005HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u000b¨\u0006\u0017"}, d2 = {"Lcom/oculus/panelapp/messenger/views/AudioRoomViewModel$AudioRoomRosterAdapterItem;", "", "context", "Landroid/content/Context;", "id", "", "profile_photo_uri", "(Landroid/content/Context;Ljava/lang/String;Ljava/lang/String;)V", "getContext", "()Landroid/content/Context;", "getId", "()Ljava/lang/String;", "getProfile_photo_uri", "component1", "component2", "component3", "copy", "equals", "", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    @DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
    public static final /* data */ class AudioRoomRosterAdapterItem {

        @NotNull
        public final Context context;

        @Nullable
        public final String id;

        @Nullable
        public final String profile_photo_uri;

        public AudioRoomRosterAdapterItem(@NotNull Context context, @Nullable String str, @Nullable String str2) {
            C2PO.A0K(context, 1);
            this.context = context;
            this.id = str;
            this.profile_photo_uri = str2;
        }

        public static /* synthetic */ AudioRoomRosterAdapterItem copy$default(AudioRoomRosterAdapterItem audioRoomRosterAdapterItem, Context context, String str, String str2, int i, Object obj) {
            if ((i & 1) != 0) {
                context = audioRoomRosterAdapterItem.context;
            }
            if ((i & 2) != 0) {
                str = audioRoomRosterAdapterItem.id;
            }
            if ((i & 4) != 0) {
                str2 = audioRoomRosterAdapterItem.profile_photo_uri;
            }
            return audioRoomRosterAdapterItem.copy(context, str, str2);
        }

        @NotNull
        /* renamed from: component1, reason: from getter */
        public final Context getContext() {
            return this.context;
        }

        @Nullable
        /* renamed from: component2, reason: from getter */
        public final String getId() {
            return this.id;
        }

        @Nullable
        /* renamed from: component3, reason: from getter */
        public final String getProfile_photo_uri() {
            return this.profile_photo_uri;
        }

        @NotNull
        public final AudioRoomRosterAdapterItem copy(@NotNull Context context, @Nullable String id, @Nullable String profile_photo_uri) {
            C2PO.A0K(context, 0);
            return new AudioRoomRosterAdapterItem(context, id, profile_photo_uri);
        }

        public boolean equals(@Nullable Object other) {
            if (this != other) {
                if (other instanceof AudioRoomRosterAdapterItem) {
                    AudioRoomRosterAdapterItem audioRoomRosterAdapterItem = (AudioRoomRosterAdapterItem) other;
                    if (!C2PO.A0Y(this.context, audioRoomRosterAdapterItem.context) || !C2PO.A0Y(this.id, audioRoomRosterAdapterItem.id) || !C2PO.A0Y(this.profile_photo_uri, audioRoomRosterAdapterItem.profile_photo_uri)) {
                    }
                }
                return false;
            }
            return true;
        }

        @NotNull
        public final Context getContext() {
            return this.context;
        }

        @Nullable
        public final String getId() {
            return this.id;
        }

        @Nullable
        public final String getProfile_photo_uri() {
            return this.profile_photo_uri;
        }

        public int hashCode() {
            int hashCode = ((this.context.hashCode() * 31) + C1Gc.A08(this.id)) * 31;
            String str = this.profile_photo_uri;
            return hashCode + (str != null ? str.hashCode() : 0);
        }

        @NotNull
        public String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("AudioRoomRosterAdapterItem(context=");
            A0j.append(this.context);
            A0j.append(", id=");
            A0j.append(this.id);
            A0j.append(", profile_photo_uri=");
            A0j.append(this.profile_photo_uri);
            return C1Gc.A0x(A0j);
        }
    }

    public AudioRoomViewModel(@NotNull MessengerPanelApp messengerPanelApp) {
        C2PO.A0K(messengerPanelApp, 1);
        this.panelApp = messengerPanelApp;
        Context context = messengerPanelApp.getContext();
        C2PO.A0E(context);
        this.context = context;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable({"inParty", "spinnerVisible"})
    @Nullable
    public final Drawable getActionButtonDrawable() {
        if (this.spinnerVisible) {
            return null;
        }
        boolean z = this.inParty;
        Context context = this.context;
        int i = R.drawable.oc_icon_phone_filled_24;
        if (z) {
            i = R.drawable.oc_icon_party_leave_filled_24;
        }
        return context.getDrawable(i);
    }

    @Bindable({"inParty", "spinnerVisible"})
    @NotNull
    public final String getActionButtonText() {
        if (this.spinnerVisible) {
            return "";
        }
        boolean z = this.inParty;
        Context context = this.context;
        int i = R.string.group_view_connect_audio_room;
        if (z) {
            i = R.string.group_view_disconnect_audio_room;
        }
        String string = context.getString(i);
        C2PO.A0E(string);
        return string;
    }

    @Bindable
    public final boolean getAnyoneInParty() {
        return this.anyoneInParty;
    }

    @Bindable({"inParty"})
    @Nullable
    public final Drawable getButtonColor() {
        boolean z = this.inParty;
        Context context = this.context;
        int i = R.drawable.ocbutton_secondary;
        if (z) {
            i = R.drawable.ocbutton_danger;
        }
        return context.getDrawable(i);
    }

    @Bindable
    @Nullable
    public final String getHomeId() {
        return this.homeId;
    }

    @Bindable
    public final boolean getInParty() {
        return this.inParty;
    }

    @Bindable
    public final boolean getSpinnerVisible() {
        return this.spinnerVisible;
    }

    @Bindable({"inParty"})
    public final int getTextColor() {
        boolean z = this.inParty;
        Context context = this.context;
        int i = R.attr.ocPrimaryIcon;
        if (z) {
            i = R.attr.ocIconOnMedia;
        }
        return ThemedColorUtil.getThemedColor(context, i);
    }

    public final void setAnyoneInParty(boolean z) {
        this.anyoneInParty = z;
    }

    public final void setHomeId(@Nullable String str) {
        if (C2PO.A0Y(this.homeId, str)) {
            return;
        }
        this.homeId = str;
        notifyPropertyChanged(BR.homeId);
    }

    public final void setInParty(boolean z) {
        this.inParty = z;
    }

    public final void setInPartyState(boolean bool) {
        this.inParty = bool;
        notifyPropertyChanged(BR.inParty);
    }

    public final void setIsAnyoneInParty(boolean bool) {
        this.anyoneInParty = bool;
        notifyPropertyChanged(BR.anyoneInParty);
    }

    public final void setSpinnerVisibility(boolean bool) {
        this.spinnerVisible = bool;
        notifyPropertyChanged(BR.spinnerVisible);
    }

    public final void setSpinnerVisible(boolean z) {
        this.spinnerVisible = z;
    }
}
