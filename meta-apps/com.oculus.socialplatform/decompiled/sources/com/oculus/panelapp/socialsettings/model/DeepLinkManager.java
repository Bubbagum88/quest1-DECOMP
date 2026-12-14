package com.oculus.panelapp.socialsettings.model;

import android.net.Uri;
import com.oculus.common.socialtablet.navbar.NavBarType;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C0P1;
import kotlin.C2PO;
import kotlin.C2T8;
import kotlin.C2TE;
import kotlin.C2TI;
import kotlin.C2TJ;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\u0018\u0002\n\u0002\b\b\u0018\u00002\u00020\u0001B\u0019\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\u0002\u0010\u0006J\u001e\u0010\u0015\u001a\u00020\u00132\u0016\u0010\u0016\u001a\u0012\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\u00130\u0012j\u0002`\u0014J\b\u0010\u0017\u001a\u00020\bH\u0002J\u0012\u0010\u0018\u001a\u00020\b2\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005H\u0002J\u0012\u0010\u0019\u001a\u00020\b2\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005H\u0002J\u001e\u0010\u001a\u001a\u00020\u00132\u0016\u0010\u0016\u001a\u0012\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\u00130\u0012j\u0002`\u0014J\u0010\u0010\u001b\u001a\u00020\u00132\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R+\u0010\t\u001a\u00020\b2\u0006\u0010\u0007\u001a\u00020\b8F@BX\u0086\u008e\u0002¢\u0006\u0012\n\u0004\b\u000e\u0010\u000f\u001a\u0004\b\n\u0010\u000b\"\u0004\b\f\u0010\rR$\u0010\u0010\u001a\u0018\u0012\u0014\u0012\u0012\u0012\u0004\u0012\u00020\b\u0012\u0004\u0012\u00020\u00130\u0012j\u0002`\u00140\u0011X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001c"}, d2 = {"Lcom/oculus/panelapp/socialsettings/model/DeepLinkManager;", "", "appSplitEnabled", "", "uri", "", "(ZLjava/lang/String;)V", "<set-?>", "Lcom/oculus/common/socialtablet/navbar/NavBarType;", "panelViewType", "getPanelViewType", "()Lcom/oculus/common/socialtablet/navbar/NavBarType;", "setPanelViewType", "(Lcom/oculus/common/socialtablet/navbar/NavBarType;)V", "panelViewType$delegate", "Lkotlin/properties/ReadWriteProperty;", "panelViewTypeObservers", "", "Lkotlin/Function1;", "", "Lcom/oculus/panelapp/socialsettings/model/PanelViewTypeObserver;", "addPanelViewTypeChangeListener", "observer", "getDefaultViewType", "getViewType", "parseViewType", "removePanelViewTypeChangeListener", "update", "arvr.apps.SystemUX.PanelApps.SocialSettings.socialsettings_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DeepLinkManager {
    public static final /* synthetic */ C2T8<Object>[] $$delegatedProperties = {new C2TE(DeepLinkManager.class, "panelViewType", "getPanelViewType()Lcom/oculus/common/socialtablet/navbar/NavBarType;")};
    public final boolean appSplitEnabled;

    @NotNull
    public final C2TJ panelViewType$delegate;

    @NotNull
    public final List<C34h<NavBarType, C2TX>> panelViewTypeObservers;

    public final void addPanelViewTypeChangeListener(@NotNull C34h<? super NavBarType, C2TX> c34h) {
        C2PO.A0K(c34h, 0);
        this.panelViewTypeObservers.add(c34h);
    }

    public final void removePanelViewTypeChangeListener(@NotNull C34h<? super NavBarType, C2TX> c34h) {
        C2PO.A0K(c34h, 0);
        this.panelViewTypeObservers.remove(c34h);
    }

    public /* synthetic */ DeepLinkManager(boolean z, String str, int i, C07961lJ c07961lJ) {
        this(z, (i & 2) != 0 ? null : str);
    }

    private final NavBarType getDefaultViewType() {
        return NavBarType.UNFILTERED;
    }

    private final NavBarType getViewType(String uri) {
        return !this.appSplitEnabled ? NavBarType.UNFILTERED : parseViewType(uri);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v2, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v6, types: [com.oculus.common.socialtablet.navbar.NavBarType] */
    private final NavBarType parseViewType(String uri) {
        Object lastPathSegment;
        if (uri == null || (lastPathSegment = Uri.parse(uri).getLastPathSegment()) == 0) {
            return NavBarType.UNFILTERED;
        }
        try {
            lastPathSegment = NavBarType.valueOf(lastPathSegment);
            return lastPathSegment;
        } catch (IllegalArgumentException unused) {
            C0P1.A0B(DeepLinkManagerKt.TAG, "Unexpected view type \"%s\".", lastPathSegment);
            return NavBarType.UNFILTERED;
        }
    }

    private final void setPanelViewType(NavBarType navBarType) {
        this.panelViewType$delegate.setValue(this, $$delegatedProperties[0], navBarType);
    }

    @NotNull
    public final NavBarType getPanelViewType() {
        return (NavBarType) this.panelViewType$delegate.getValue(this, $$delegatedProperties[0]);
    }

    public final void update(@Nullable String uri) {
        setPanelViewType(getViewType(uri));
    }

    public DeepLinkManager(boolean z, @Nullable String str) {
        this.appSplitEnabled = z;
        this.panelViewTypeObservers = AnonymousClass001.A0m();
        final NavBarType viewType = getViewType(str);
        this.panelViewType$delegate = new C2TI<NavBarType>(viewType) { // from class: com.oculus.panelapp.socialsettings.model.DeepLinkManager$special$$inlined$observable$1
            @Override // kotlin.C2TI
            public void afterChange(@NotNull C2T8<?> c2t8, NavBarType navBarType, NavBarType navBarType2) {
                if (navBarType != navBarType2) {
                    Iterator<C34h<NavBarType, C2TX>> it = this.panelViewTypeObservers.iterator();
                    while (it.hasNext()) {
                        it.next().invoke(navBarType2);
                    }
                }
            }
        };
    }
}
