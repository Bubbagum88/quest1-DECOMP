package com.oculus.panelapp.people.fetchers;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.model.IViewerSocialParty;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public abstract class ViewerSocialPartyFetcher extends BaseFetcher implements IFetcher {
    public final Set<PeopleUserDataObserver> mUserObservers;

    public abstract void addUserToInvitedList(SocialUser socialUser);

    @Nullable
    public abstract IViewerSocialParty getViewerSocialParty();

    public abstract boolean isPartyDataValid();

    @VisibleForTesting(otherwise = 4)
    public Set<PeopleUserDataObserver> getUserObservers() {
        return this.mUserObservers;
    }

    @VisibleForTesting(otherwise = 4)
    public void notifyUserObservers(@Nullable String str) {
        Iterator<PeopleUserDataObserver> it = this.mUserObservers.iterator();
        while (it.hasNext()) {
            it.next().onUserUpdated(str);
        }
    }

    public void registerUserObserver(PeopleUserDataObserver peopleUserDataObserver) {
        this.mUserObservers.add(peopleUserDataObserver);
    }

    public void removeUserObserver(PeopleUserDataObserver peopleUserDataObserver) {
        this.mUserObservers.remove(peopleUserDataObserver);
    }

    public void removeUserObserverOfType(List<Class<?>> list) {
        Iterator<PeopleUserDataObserver> it = this.mUserObservers.iterator();
        while (it.hasNext()) {
            PeopleUserDataObserver next = it.next();
            Iterator<Class<?>> it2 = list.iterator();
            while (it2.hasNext()) {
                if (it2.next().isInstance(next)) {
                    it.remove();
                }
            }
        }
    }

    public ViewerSocialPartyFetcher(Context context, MessengerVrLogger messengerVrLogger, SocialTabletMemoryGating socialTabletMemoryGating) {
        super(context, messengerVrLogger, socialTabletMemoryGating);
        this.mUserObservers = AnonymousClass001.A0q();
    }

    @Override // com.oculus.panelapp.people.fetchers.BaseFetcher, com.oculus.panelapp.people.fetchers.IFetcher
    public void destroy() {
        super.destroy();
        this.mUserObservers.clear();
    }
}
