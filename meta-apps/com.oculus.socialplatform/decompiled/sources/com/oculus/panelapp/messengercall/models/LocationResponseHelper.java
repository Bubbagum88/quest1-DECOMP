package com.oculus.panelapp.messengercall.models;

import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.copresence.RecentDestinationsQueryResponse;
import com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQueryResponse;
import com.oculus.graphql.oculus.messengercall.HomeInstanceQueryResponse;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQueryResponse;
import java.util.List;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C17194Xx;
import kotlin.C1Ge;

@RequiresApi(api = 24)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class LocationResponseHelper {
    @Nullable
    public static Location convertFromGroupLaunchResponse(@Nullable MessengerCallGroupLaunchQueryResponse messengerCallGroupLaunchQueryResponse) {
        MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch messengerCallGroupLaunch;
        if (messengerCallGroupLaunchQueryResponse == null || (messengerCallGroupLaunch = messengerCallGroupLaunchQueryResponse.getMessengerCallGroupLaunch()) == null || messengerCallGroupLaunch.getId() == null) {
            return null;
        }
        String id = messengerCallGroupLaunch.getId();
        String nameForDeeplinkTargetWebsite = messengerCallGroupLaunch.getNameForDeeplinkTargetWebsite();
        ImmutableList<? extends MessengerCallGroupLaunchQueryResponse.MessengerCallGroupLaunch.VrAppsForDeeplinkTarget> vrAppsForDeeplinkTarget = messengerCallGroupLaunch.getVrAppsForDeeplinkTarget();
        return new Location(id, nameForDeeplinkTargetWebsite, !vrAppsForDeeplinkTarget.isEmpty() ? vrAppsForDeeplinkTarget.get(0).getDisplayName() : null, messengerCallGroupLaunch.getIconImageForDeeplinkTargetWebsite() != null ? messengerCallGroupLaunch.getIconImageForDeeplinkTargetWebsite().getUri() : null);
    }

    @Nullable
    public static Location getHomeInstance(@Nullable HomeInstanceQueryResponse homeInstanceQueryResponse) {
        HomeInstanceQueryResponse.Viewer.User.HomeInstance homeInstance = (HomeInstanceQueryResponse.Viewer.User.HomeInstance) Optional.ofNullable(homeInstanceQueryResponse).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda12
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((HomeInstanceQueryResponse) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((HomeInstanceQueryResponse.Viewer) obj).getUser();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((HomeInstanceQueryResponse.Viewer.User) obj).getHomeInstance();
            }
        }).orElse(null);
        if (homeInstance == null || homeInstance.getId() == null) {
            return null;
        }
        return new Location(homeInstance.getId(), homeInstance.getNameForDeeplinkTargetWebsite(), null, (String) C1Ge.A0c(null, Optional.ofNullable(homeInstance.getIconImageForDeeplinkTargetWebsite()), new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((HomeInstanceQueryResponse.Viewer.User.HomeInstance.IconImageForDeeplinkTargetWebsite) obj).getUri();
            }
        }));
    }

    public static List<Location> getRecentDestinations(@Nullable RecentDestinationsQueryResponse recentDestinationsQueryResponse) {
        return C17194Xx.A0S(new Predicate() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda13
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AnonymousClass001.A1W(obj);
            }
        }, C17194Xx.A0F(Optional.ofNullable(recentDestinationsQueryResponse).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RecentDestinationsQueryResponse) obj).getViewer();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RecentDestinationsQueryResponse.Viewer) obj).getUser();
            }
        }), new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((RecentDestinationsQueryResponse.Viewer.User) obj).getRecentDestinations();
            }
        }).stream().map(new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LocationResponseHelper.lambda$getRecentDestinations$0((RecentDestinationsQueryResponse.Viewer.User.RecentDestinations) obj);
            }
        }));
    }

    public static /* synthetic */ Location lambda$getRecentDestinations$0(RecentDestinationsQueryResponse.Viewer.User.RecentDestinations recentDestinations) {
        if (recentDestinations.getId() != null) {
            return new Location(recentDestinations.getId(), recentDestinations.getNameForDeeplinkTargetWebsite(), (String) C1Ge.A0c(null, Optional.ofNullable(recentDestinations.getApplication()), new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.Application) obj).getDisplayName();
                }
            }), (String) C1Ge.A0c(null, Optional.ofNullable(recentDestinations.getIconImageForDeeplinkTargetWebsite()), new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((RecentDestinationsQueryResponse.Viewer.User.RecentDestinations.IconImageForDeeplinkTargetWebsite) obj).getUri();
                }
            }));
        }
        return null;
    }

    @Nullable
    public static Location getHomeInstance(@Nullable HomeInstanceByIdQueryResponse homeInstanceByIdQueryResponse) {
        HomeInstanceByIdQueryResponse.Node.InlineHomeInstance inlineHomeInstance = (HomeInstanceByIdQueryResponse.Node.InlineHomeInstance) Optional.ofNullable(homeInstanceByIdQueryResponse).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((HomeInstanceByIdQueryResponse) obj).getNode();
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((HomeInstanceByIdQueryResponse.Node) obj).asInlineHomeInstance();
            }
        }).orElse(null);
        if (inlineHomeInstance == null || inlineHomeInstance.getId() == null) {
            return null;
        }
        return new Location(inlineHomeInstance.getId(), null, null, (String) C1Ge.A0c(null, Optional.ofNullable(inlineHomeInstance.getIconImageForDeeplinkTarget()), new Function() { // from class: com.oculus.panelapp.messengercall.models.LocationResponseHelper$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((HomeInstanceByIdQueryResponse.Node.InlineHomeInstance.IconImageForDeeplinkTarget) obj).getUri();
            }
        }));
    }
}
