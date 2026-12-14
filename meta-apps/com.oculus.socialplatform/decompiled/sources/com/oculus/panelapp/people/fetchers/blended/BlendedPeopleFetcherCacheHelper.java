package com.oculus.panelapp.people.fetchers.blended;

import android.content.Context;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.BlendedSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper;
import com.oculus.panelapp.people.model.BlendedViewerSocialParty;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.tablet.cache.CacheHelper;
import java.util.List;
import java.util.concurrent.Executor;
import kotlin.C03K;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000R\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0006\u0018\u0000 !2\u00020\u0001:\u0003!\"#B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0005¢\u0006\u0002\u0010\u0007J\n\u0010\f\u001a\u0004\u0018\u00010\rH\u0002J\u0018\u0010\u000e\u001a\n\u0012\u0004\u0012\u00020\u0010\u0018\u00010\u000f2\u0006\u0010\u0011\u001a\u00020\u0012H\u0002J\u0016\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00122\u0006\u0010\u0016\u001a\u00020\u0017J\u0016\u0010\u0018\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00122\u0006\u0010\u0016\u001a\u00020\u0017J\u0012\u0010\u0019\u001a\u00020\u00142\b\u0010\u001a\u001a\u0004\u0018\u00010\rH\u0002J&\u0010\u001b\u001a\u00020\u00142\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u00100\u000f2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u0011\u001a\u00020\u0012H\u0002J.\u0010\u001f\u001a\u00020\u00142\f\u0010 \u001a\b\u0012\u0004\u0012\u00020\u00100\u000f2\b\u0010\u001a\u001a\u0004\u0018\u00010\r2\u0006\u0010\u001d\u001a\u00020\u001e2\u0006\u0010\u0015\u001a\u00020\u0012R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006$"}, d2 = {"Lcom/oculus/panelapp/people/fetchers/blended/BlendedPeopleFetcherCacheHelper;", "", "context", "Landroid/content/Context;", "backgroundThreadExecutor", "Ljava/util/concurrent/Executor;", "uiThreadExecutor", "(Landroid/content/Context;Ljava/util/concurrent/Executor;Ljava/util/concurrent/Executor;)V", "cacheHelper", "Lcom/oculus/tablet/cache/CacheHelper;", "firstTime", "", "loadPartyStatus", "Lcom/oculus/panelapp/people/model/BlendedViewerSocialParty;", "loadPeople", "", "Lcom/oculus/horizoncontent/social/SocialUser;", "from", "", "preloadFromCache", "", "cacheKey", "cb", "Lcom/oculus/panelapp/people/fetchers/blended/BlendedPeopleFetcherCacheHelper$PreloadCallback;", "preloadFromCacheOnce", "savePartyStatus", "partyStatus", "savePeople", BlendedPeopleFetcherCacheHelper.CACHE_LIST_KEY, "typeOfSocialUser", "Lcom/oculus/panelapp/people/fetchers/blended/BlendedPeopleFetcherCacheHelper$TypeOfSocialUser;", "saveToCache", "socialUsers", "Companion", "PreloadCallback", "TypeOfSocialUser", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class BlendedPeopleFetcherCacheHelper {

    @NotNull
    public static final String CACHE_LIST_KEY = "people";

    @NotNull
    public static final String CACHE_LIST_TYPE_KEY = "peopleclass";

    @NotNull
    public static final String CACHE_PARTY_STATUS_KEY = "party";

    @NotNull
    public static final String CACHE_SUBDIRECTORY = "blendedpeoplefetcher";
    public static final long CACHE_VALID_DURATION_SECONDS = 172800;
    public static final String TAG = LoggingUtil.tag(BlendedPeopleFetcherCacheHelper.class);

    @NotNull
    public final Executor backgroundThreadExecutor;

    @NotNull
    public final CacheHelper cacheHelper;
    public boolean firstTime;

    @NotNull
    public final Executor uiThreadExecutor;

    @Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\bf\u0018\u00002\u00020\u0001J\"\u0010\u0002\u001a\u00020\u00032\u000e\u0010\u0004\u001a\n\u0012\u0004\u0012\u00020\u0006\u0018\u00010\u00052\b\u0010\u0007\u001a\u0004\u0018\u00010\bH&¨\u0006\t"}, d2 = {"Lcom/oculus/panelapp/people/fetchers/blended/BlendedPeopleFetcherCacheHelper$PreloadCallback;", "", "updateUIWithQueryResult", "", "socialUsers", "", "Lcom/oculus/horizoncontent/social/SocialUser;", "partyStatus", "Lcom/oculus/panelapp/people/model/BlendedViewerSocialParty;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface PreloadCallback {
        void updateUIWithQueryResult(@Nullable List<? extends SocialUser> socialUsers, @Nullable BlendedViewerSocialParty partyStatus);
    }

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0010\n\u0002\b\u0004\b\u0086\u0001\u0018\u00002\b\u0012\u0004\u0012\u00020\u00000\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002j\u0002\b\u0003j\u0002\b\u0004¨\u0006\u0005"}, d2 = {"Lcom/oculus/panelapp/people/fetchers/blended/BlendedPeopleFetcherCacheHelper$TypeOfSocialUser;", "", "(Ljava/lang/String;I)V", "SIMILE_SOCIAL_USER", "BLENDED_SOCIAL_USER", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public enum TypeOfSocialUser {
        SIMILE_SOCIAL_USER,
        BLENDED_SOCIAL_USER
    }

    public BlendedPeopleFetcherCacheHelper(@NotNull Context context, @NotNull Executor executor, @NotNull Executor executor2) {
        C2PO.A0L(context, 1, executor);
        C2PO.A0K(executor2, 3);
        this.backgroundThreadExecutor = executor;
        this.uiThreadExecutor = executor2;
        this.cacheHelper = new CacheHelper(context, CACHE_SUBDIRECTORY, CACHE_VALID_DURATION_SECONDS);
        this.firstTime = true;
        executor.execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper.1
            @Override // java.lang.Runnable
            public final void run() {
                BlendedPeopleFetcherCacheHelper.this.cacheHelper.cleanExpired();
            }
        });
    }

    public final void preloadFromCacheOnce(@NotNull String cacheKey, @NotNull PreloadCallback cb) {
        C2PO.A0Q(cacheKey, cb);
        if (this.firstTime) {
            this.firstTime = false;
            preloadFromCache(cacheKey, cb);
        }
    }

    public final void saveToCache(@NotNull final List<? extends SocialUser> socialUsers, @Nullable final BlendedViewerSocialParty partyStatus, @NotNull final TypeOfSocialUser typeOfSocialUser, @NotNull final String cacheKey) {
        C2PO.A0L(socialUsers, 0, typeOfSocialUser);
        C2PO.A0K(cacheKey, 3);
        this.backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper$saveToCache$1
            @Override // java.lang.Runnable
            public final void run() {
                BlendedPeopleFetcherCacheHelper.this.savePeople(socialUsers, typeOfSocialUser, cacheKey);
                BlendedPeopleFetcherCacheHelper.this.savePartyStatus(partyStatus);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final BlendedViewerSocialParty loadPartyStatus() {
        return (BlendedViewerSocialParty) this.cacheHelper.load("party", BlendedViewerSocialParty.class);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final List<SocialUser> loadPeople(String from) {
        String str = (String) this.cacheHelper.load(C03K.A05(CACHE_LIST_TYPE_KEY, from), String.class);
        if (str == null) {
            return null;
        }
        Class cls = TypeOfSocialUser.valueOf(str) == TypeOfSocialUser.SIMILE_SOCIAL_USER ? SimileSocialUser.class : BlendedSocialUser.class;
        CacheHelper cacheHelper = this.cacheHelper;
        return (List) cacheHelper.load(C03K.A05(CACHE_LIST_KEY, from), cacheHelper.getTypeForListsOf(cls));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void savePartyStatus(BlendedViewerSocialParty partyStatus) {
        this.cacheHelper.save("party", partyStatus);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void savePeople(List<? extends SocialUser> people, TypeOfSocialUser typeOfSocialUser, String from) {
        this.cacheHelper.save(C03K.A05(CACHE_LIST_KEY, from), people);
        this.cacheHelper.save(C03K.A05(CACHE_LIST_TYPE_KEY, from), typeOfSocialUser);
    }

    public final void preloadFromCache(@NotNull final String cacheKey, @NotNull final PreloadCallback cb) {
        C2PO.A0N(cacheKey, cb);
        this.backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper$preloadFromCache$1
            @Override // java.lang.Runnable
            public final void run() {
                final List loadPeople;
                final BlendedViewerSocialParty loadPartyStatus;
                loadPeople = BlendedPeopleFetcherCacheHelper.this.loadPeople(cacheKey);
                loadPartyStatus = BlendedPeopleFetcherCacheHelper.this.loadPartyStatus();
                if (loadPeople != null) {
                    Executor executor = BlendedPeopleFetcherCacheHelper.this.uiThreadExecutor;
                    final BlendedPeopleFetcherCacheHelper.PreloadCallback preloadCallback = cb;
                    final String str = cacheKey;
                    executor.execute(new Runnable() { // from class: com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper$preloadFromCache$1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            BlendedPeopleFetcherCacheHelper.PreloadCallback.this.updateUIWithQueryResult(loadPeople, loadPartyStatus);
                        }
                    });
                }
            }
        });
    }
}
