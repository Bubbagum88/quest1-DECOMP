package com.oculus.panelapp.people.data;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.people.FBLinkingObserver;
import com.oculus.panelapp.people.fetchers.PeopleOnlineStatusObserver;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C2PO;
import kotlin.C2Sr;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\t\b\u0007\u0018\u0000 %2\u00020\u0001:\u0001%B7\u0012\b\b\u0002\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0005\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0006\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0007\u001a\u00020\u0003¢\u0006\u0002\u0010\bJ\u0006\u0010\u001c\u001a\u00020\u001dJ\u0006\u0010\u001e\u001a\u00020\u001dJ\u000e\u0010\u001f\u001a\u00020\u001d2\u0006\u0010 \u001a\u00020\u000bJ\u000e\u0010!\u001a\u00020\u001d2\u0006\u0010 \u001a\u00020\u0019J\u000e\u0010\"\u001a\u00020\u001d2\u0006\u0010 \u001a\u00020\u000bJ\u000e\u0010#\u001a\u00020\u001d2\u0006\u0010 \u001a\u00020\u0019J\u0006\u0010$\u001a\u00020\u0003R \u0010\t\u001a\b\u0012\u0004\u0012\u00020\u000b0\nX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\f\u0010\r\"\u0004\b\u000e\u0010\u000fR\u001a\u0010\u0007\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0010\u0010\u0011\"\u0004\b\u0012\u0010\u0013R\u001a\u0010\u0005\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0005\u0010\u0011\"\u0004\b\u0014\u0010\u0013R\u001a\u0010\u0002\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0002\u0010\u0011\"\u0004\b\u0015\u0010\u0013R\u001a\u0010\u0006\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0006\u0010\u0011\"\u0004\b\u0016\u0010\u0013R\u001a\u0010\u0004\u001a\u00020\u0003X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0004\u0010\u0011\"\u0004\b\u0017\u0010\u0013R \u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\u00190\nX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u001a\u0010\r\"\u0004\b\u001b\u0010\u000f¨\u0006&"}, d2 = {"Lcom/oculus/panelapp/people/data/AppState;", "", "isFBLinked", "", "isMessengerAuthenticated", "isCommunicatorEnabled", "isInParty", "hasOnlineFriends", "(ZZZZZ)V", "fbObservers", "", "Lcom/oculus/panelapp/people/FBLinkingObserver;", "getFbObservers", "()Ljava/util/List;", "setFbObservers", "(Ljava/util/List;)V", "getHasOnlineFriends", "()Z", "setHasOnlineFriends", "(Z)V", "setCommunicatorEnabled", "setFBLinked", "setInParty", "setMessengerAuthenticated", "onlineStatusObservers", "Lcom/oculus/panelapp/people/fetchers/PeopleOnlineStatusObserver;", "getOnlineStatusObservers", "setOnlineStatusObservers", "notifyFBObservers", "", "notifyOnlineStatusObservers", "registerFBLinkingObserver", "observer", "registerOnlineStatusObserver", "removeFBLinkingObserver", "removeOnlineStatusObserver", "shouldShowFacebook", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.OMIT, toString_uniqueJvmName = EnumC10222as.OMIT)
/* loaded from: classes2.dex */
public final class AppState {
    public static final String TAG = LoggingUtil.tag(AppState.class);

    @NotNull
    public List<FBLinkingObserver> fbObservers;
    public boolean hasOnlineFriends;
    public boolean isCommunicatorEnabled;
    public boolean isFBLinked;
    public boolean isInParty;
    public boolean isMessengerAuthenticated;

    @NotNull
    public List<PeopleOnlineStatusObserver> onlineStatusObservers;

    public final void setFbObservers(@NotNull List<FBLinkingObserver> list) {
        C2PO.A0K(list, 0);
        this.fbObservers = list;
    }

    public final void setOnlineStatusObservers(@NotNull List<PeopleOnlineStatusObserver> list) {
        C2PO.A0K(list, 0);
        this.onlineStatusObservers = list;
    }

    @NotNull
    public final List<FBLinkingObserver> getFbObservers() {
        return this.fbObservers;
    }

    public final boolean getHasOnlineFriends() {
        return this.hasOnlineFriends;
    }

    @NotNull
    public final List<PeopleOnlineStatusObserver> getOnlineStatusObservers() {
        return this.onlineStatusObservers;
    }

    /* renamed from: isCommunicatorEnabled, reason: from getter */
    public final boolean getIsCommunicatorEnabled() {
        return this.isCommunicatorEnabled;
    }

    /* renamed from: isFBLinked, reason: from getter */
    public final boolean getIsFBLinked() {
        return this.isFBLinked;
    }

    /* renamed from: isInParty, reason: from getter */
    public final boolean getIsInParty() {
        return this.isInParty;
    }

    /* renamed from: isMessengerAuthenticated, reason: from getter */
    public final boolean getIsMessengerAuthenticated() {
        return this.isMessengerAuthenticated;
    }

    public final void notifyFBObservers() {
        for (FBLinkingObserver fBLinkingObserver : this.fbObservers) {
            new C2Sr(fBLinkingObserver.getClass());
            fBLinkingObserver.onFBLinkUpdated();
        }
    }

    public final void notifyOnlineStatusObservers() {
        for (PeopleOnlineStatusObserver peopleOnlineStatusObserver : this.onlineStatusObservers) {
            new C2Sr(peopleOnlineStatusObserver.getClass());
            peopleOnlineStatusObserver.onOnlineStatusUpdated(this.hasOnlineFriends);
        }
    }

    public final void setCommunicatorEnabled(boolean z) {
        this.isCommunicatorEnabled = z;
    }

    public final void setFBLinked(boolean z) {
        this.isFBLinked = z;
    }

    public final void setHasOnlineFriends(boolean z) {
        this.hasOnlineFriends = z;
    }

    public final void setInParty(boolean z) {
        this.isInParty = z;
    }

    public final void setMessengerAuthenticated(boolean z) {
        this.isMessengerAuthenticated = z;
    }

    public final boolean shouldShowFacebook() {
        return this.isFBLinked && this.isMessengerAuthenticated;
    }

    public AppState(boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        this.isFBLinked = z;
        this.isMessengerAuthenticated = z2;
        this.isCommunicatorEnabled = z3;
        this.isInParty = z4;
        this.hasOnlineFriends = z5;
        this.fbObservers = AnonymousClass001.A0m();
        this.onlineStatusObservers = AnonymousClass001.A0m();
    }

    public final void registerFBLinkingObserver(@NotNull FBLinkingObserver observer) {
        C2PO.A0I(observer);
        this.fbObservers.add(observer);
    }

    public final void registerOnlineStatusObserver(@NotNull PeopleOnlineStatusObserver observer) {
        C2PO.A0I(observer);
        this.onlineStatusObservers.add(observer);
    }

    public final void removeFBLinkingObserver(@NotNull FBLinkingObserver observer) {
        C2PO.A0I(observer);
        if (this.fbObservers.contains(observer)) {
            this.fbObservers.remove(observer);
        }
    }

    public final void removeOnlineStatusObserver(@NotNull PeopleOnlineStatusObserver observer) {
        C2PO.A0I(observer);
        if (this.onlineStatusObservers.contains(observer)) {
            this.onlineStatusObservers.remove(observer);
        }
    }

    public /* synthetic */ AppState(boolean z, boolean z2, boolean z3, boolean z4, boolean z5, int i, C07961lJ c07961lJ) {
        this((i & 1) != 0 ? false : z, (i & 2) != 0 ? false : z2, (i & 4) != 0 ? false : z3, (i & 8) != 0 ? false : z4, (i & 16) != 0 ? false : z5);
    }

    public AppState() {
        this(false, false, false, false, false);
    }
}
