package com.oculus.panelapp.socialandroidbackpanel.views.party_invite;

import java.util.Iterator;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public final /* synthetic */ class PartyInviteView$$ExternalSyntheticBackport0 {
    public static /* synthetic */ String m(CharSequence charSequence, Iterable iterable) {
        if (charSequence == null) {
            throw AnonymousClass001.A0O("delimiter");
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            while (true) {
                A0g.append((CharSequence) it.next());
                if (!it.hasNext()) {
                    break;
                }
                A0g.append(charSequence);
            }
        }
        return A0g.toString();
    }
}
