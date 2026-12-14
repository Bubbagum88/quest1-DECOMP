package com.oculus.panelapp.messenger.fetchers;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.messenger.fetchers.IContactFetcher;
import java.util.ArrayList;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TestContactFetcher implements IContactFetcher {
    @Override // com.oculus.panelapp.messenger.fetchers.IContactFetcher
    public void destroy() {
    }

    @Override // com.oculus.panelapp.messenger.fetchers.IContactFetcher
    public void queryContacts(String str, IContactFetcher.ContactQueryCallback contactQueryCallback) {
        ArrayList A0m = AnonymousClass001.A0m();
        A0m.add(new MessengerContact("00000", "", "Michael Scott"));
        A0m.add(new MessengerContact("00001", "", "Dwight Schrute"));
        A0m.add(new MessengerContact("00002", "", "Jim Halpert"));
        A0m.add(new MessengerContact("00003", "", "Pamela Beesly"));
        A0m.add(new MessengerContact("00004", "", "Andy Bernard"));
        A0m.add(new MessengerContact("00005", "", "Erin Hannon"));
        contactQueryCallback.onResult(A0m);
    }
}
