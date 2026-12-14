package com.oculus.panelapp.people.views;

import com.oculus.common.integrity.IntegrityHelper;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.socialtablet.fetchers.CoPresenceDemoUpsellVideoFetcher;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider;
import com.oculus.tablet.utils.GlideProfilePictureHelper;

/* loaded from: classes2.dex */
public interface ServiceProvider {
    BaseFetcher acquireFollowersFetcher();

    BaseFetcher acquireFollowingFetcher();

    BaseFetcher acquireFriendRequestFetcher();

    BaseFetcher acquireFriendsFetcher();

    BaseFetcher acquirePYMKFetcher();

    CoPresenceDemoUpsellVideoFetcher getCoPresenceDemoUpsellVideoFetcher();

    FBGraphQLExecutor getFBGraphQLExecutor();

    IntegrityHelper getIntegrityHelper();

    MessengerVrLogger getLogger();

    SocialTabletMemoryGating getMemoryGating();

    SocialToaster getNotificationHelper();

    OCGraphQLExecutor getOCGraphQLExecutor();

    GlideProfilePictureHelper getProfilePictureHelper();

    RecentlyMetDataProvider getRecentlyMetDataProvider();

    void releaseFollowersFetcher();

    void releaseFollowingFetcher();

    void releaseFriendRequestFetcher();

    void releaseFriendsFetcher();

    void releasePYMKFetcher();
}
