package com.oculus.panelapp.destinationui.utils;

import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.panelapp.destinationui.DestinationUiPanelApp;
import com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import com.oculus.panelapp.destinationui.observer.UsersChangeObserver;
import com.oculus.presence.stable.User;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: UserGroupManager.kt */
@Metadata
/* loaded from: classes2.dex */
public abstract class UserGroupManager {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(UserGroupManager.class);

    @NotNull
    private final GraphQLExecutor graphqlExecutor;

    @NotNull
    private final DestinationUiPanelApp panelApp;

    @NotNull
    private final List<UsersChangeObserver> usersChangeObservers;

    public UserGroupManager(@NotNull DestinationUiPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.panelApp = panelApp;
        this.usersChangeObservers = new ArrayList();
        this.graphqlExecutor = this.panelApp.createGraphQLExecutor("1953748974690454");
    }

    @NotNull
    public final DestinationUiPanelApp getPanelApp() {
        return this.panelApp;
    }

    @NotNull
    public final GraphQLExecutor getGraphqlExecutor() {
        return this.graphqlExecutor;
    }

    public final void addUsersChangeObserver(@NotNull UsersChangeObserver observer) {
        Intrinsics.checkNotNullParameter(observer, "observer");
        if (this.usersChangeObservers.contains(observer)) {
            return;
        }
        this.usersChangeObservers.add(observer);
    }

    public final void removeUsersChangeObserver(@NotNull UsersChangeObserver observer) {
        Intrinsics.checkNotNullParameter(observer, "observer");
        this.usersChangeObservers.remove(observer);
    }

    public final void updateUsersChangeObservers() {
        Iterator<T> it = this.usersChangeObservers.iterator();
        while (it.hasNext()) {
            ((UsersChangeObserver) it.next()).onChange();
        }
    }

    public final void fetchAndAddUserToGroupList(@NotNull final String userId, @NotNull final List<CopresentUser> listToUpdate) {
        Intrinsics.checkNotNullParameter(userId, "userId");
        Intrinsics.checkNotNullParameter(listToUpdate, "listToUpdate");
        this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.UserGroupManager.fetchAndAddUserToGroupList.1
            @Override // java.lang.Runnable
            public final void run() {
                DestinationUIGraphQL destinationUIGraphQL = DestinationUIGraphQL.INSTANCE;
                GraphQLExecutor graphqlExecutor = UserGroupManager.this.getGraphqlExecutor();
                List<String> listListOf = CollectionsKt.listOf(userId);
                final UserGroupManager userGroupManager = UserGroupManager.this;
                final List<CopresentUser> list = listToUpdate;
                destinationUIGraphQL.fetchUsersInfo(graphqlExecutor, listListOf, new DestinationUIGraphQL.FetchUsersCallback() { // from class: com.oculus.panelapp.destinationui.utils.UserGroupManager.fetchAndAddUserToGroupList.1.1
                    @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUsersCallback
                    public void onSuccess(@NotNull final List<CopresentUser> users) {
                        Intrinsics.checkNotNullParameter(users, "users");
                        UiThreadExecutor uiThreadExecutor = userGroupManager.getPanelApp().getUiThreadExecutor();
                        final List<CopresentUser> list2 = list;
                        final UserGroupManager userGroupManager2 = userGroupManager;
                        uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.UserGroupManager$fetchAndAddUserToGroupList$1$1$onSuccess$1
                            /* JADX WARN: Multi-variable type inference failed */
                            @Override // java.lang.Runnable
                            public final void run() {
                                if (!users.isEmpty()) {
                                    list2.add(CollectionsKt.first((List) users));
                                    userGroupManager2.updateUsersChangeObservers();
                                }
                            }
                        });
                    }

                    @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUsersCallback
                    public void onFailure(@NotNull String error) {
                        Intrinsics.checkNotNullParameter(error, "error");
                        Log.e(UserGroupManager.TAG, error);
                    }
                });
            }
        });
    }

    public final void fetchInitialGroupList(@Nullable User[] userArr, @NotNull final List<CopresentUser> listToUpdate) {
        Intrinsics.checkNotNullParameter(listToUpdate, "listToUpdate");
        if (userArr != null) {
            if (!(!(userArr.length == 0))) {
                listToUpdate.clear();
                updateUsersChangeObservers();
                return;
            }
            ArrayList arrayList = new ArrayList(userArr.length);
            for (User user : userArr) {
                arrayList.add(String.valueOf(user.id));
            }
            final ArrayList arrayList2 = arrayList;
            this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.UserGroupManager$fetchInitialGroupList$1$1
                @Override // java.lang.Runnable
                public final void run() {
                    DestinationUIGraphQL destinationUIGraphQL = DestinationUIGraphQL.INSTANCE;
                    GraphQLExecutor graphqlExecutor = this.this$0.getGraphqlExecutor();
                    List<String> list = arrayList2;
                    final UserGroupManager userGroupManager = this.this$0;
                    final List<CopresentUser> list2 = listToUpdate;
                    destinationUIGraphQL.fetchUsersInfo(graphqlExecutor, list, new DestinationUIGraphQL.FetchUsersCallback() { // from class: com.oculus.panelapp.destinationui.utils.UserGroupManager$fetchInitialGroupList$1$1.1
                        @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUsersCallback
                        public void onSuccess(@NotNull final List<CopresentUser> users) {
                            Intrinsics.checkNotNullParameter(users, "users");
                            UiThreadExecutor uiThreadExecutor = userGroupManager.getPanelApp().getUiThreadExecutor();
                            final List<CopresentUser> list3 = list2;
                            final UserGroupManager userGroupManager2 = userGroupManager;
                            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.destinationui.utils.UserGroupManager$fetchInitialGroupList$1$1$1$onSuccess$1
                                @Override // java.lang.Runnable
                                public final void run() {
                                    list3.clear();
                                    list3.addAll(users);
                                    userGroupManager2.updateUsersChangeObservers();
                                }
                            });
                        }

                        @Override // com.oculus.panelapp.destinationui.graphql.DestinationUIGraphQL.FetchUsersCallback
                        public void onFailure(@NotNull String error) {
                            Intrinsics.checkNotNullParameter(error, "error");
                            Log.e(UserGroupManager.TAG, error);
                        }
                    });
                }
            });
        }
    }

    public void destroy() {
        this.usersChangeObservers.clear();
        this.graphqlExecutor.destroy();
    }

    /* compiled from: UserGroupManager.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
