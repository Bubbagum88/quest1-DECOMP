package X;

import X.C1Lu;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.presence.home.HomeFragment;
import com.oculus.graphql.oculus.presence.home.HomeFragmentImpl;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.modules.homeprovider.HomeProviderModule;
import com.oculus.presence.provider.Group;
import com.oculus.presence.provider.GroupProvider;
import com.oculus.presence.provider.LocalGroupProvider;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.presence.stable.grouping.IProviderManager;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Locale;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import org.json.JSONArray;
import org.json.JSONObject;

/* renamed from: X.1Lu, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Lu {
    public final JSONObject mRawModel;

    public static int A00(C1Lu c1Lu) {
        return c1Lu.mRawModel.optString("__typename").hashCode();
    }

    public static String A03(Object obj) {
        return ((C1Lu) obj).A09("id");
    }

    public static void A05(C1Lu c1Lu, HomeProviderModule homeProviderModule, final Group group, DeeplinkTarget deeplinkTarget) {
        final User user;
        homeProviderModule.mProvider.A05(group, deeplinkTarget);
        String str = (String) Optional.ofNullable(new HomeFragmentImpl.InlineVRDeeplinkTargetWithOwner(c1Lu.mRawModel)).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$cmBgc_uWHnygoxcjj7Y0fn6BHyE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((C1Lu) ((HomeFragment.InlineVRDeeplinkTargetWithOwner) obj)).A06(HomeFragmentImpl.InlineVRDeeplinkTargetWithOwner.OwnerForDeeplinkTarget.class, "owner_for_deeplink_target");
            }
        }).map(new Function() { // from class: com.oculus.presence.modules.homeprovider.-$$Lambda$u2scps-htioXYX14ZGTZCXTmmGA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C1Lu.A03((HomeFragment.InlineVRDeeplinkTargetWithOwner.OwnerForDeeplinkTarget) obj);
            }
        }).orElse(null);
        if (str != null) {
            long parseLong = Long.parseLong(str);
            final LocalGroupProvider localGroupProvider = homeProviderModule.mProvider;
            IdAnonymizer.A00(group.mId);
            IdAnonymizer.A00(Long.toString(parseLong));
            synchronized (localGroupProvider.mLock) {
                GroupProvider.A00(group, localGroupProvider);
                Map map = group.mUsers;
                Long valueOf = Long.valueOf(parseLong);
                if (map.containsKey(valueOf)) {
                    user = (User) group.mUsers.get(valueOf);
                } else {
                    user = new User();
                    user.id = parseLong;
                }
                if (true != group.mOwners.containsKey(valueOf)) {
                    User user2 = new User();
                    user2.id = parseLong;
                    group.mOwners.put(valueOf, group.mUsers.getOrDefault(valueOf, user2));
                    GroupProvider.A01(new GroupProvider.ProviderFunction() { // from class: com.oculus.presence.provider.GroupProvider.6
                        public final /* synthetic */ boolean val$owner = true;

                        @Override // com.oculus.presence.provider.GroupProvider.ProviderFunction
                        public final void A1G(IProviderManager iProviderManager) {
                            iProviderManager.A5y(group, user, this.val$owner);
                        }
                    }, localGroupProvider);
                }
            }
        }
    }

    public final C1Lu A06(Class cls, String str) {
        JSONObject optJSONObject = this.mRawModel.optJSONObject(str);
        if (optJSONObject == null) {
            return null;
        }
        try {
            return (C1Lu) C02000zV.A0l(cls, optJSONObject);
        } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    public final ImmutableList A07(Class cls, String str) {
        JSONArray optJSONArray = this.mRawModel.optJSONArray(str);
        ImmutableList immutableList = null;
        if (optJSONArray == null) {
            return null;
        }
        try {
            Constructor constructor = cls.getConstructor(JSONObject.class);
            ImmutableList.Builder builder = new ImmutableList.Builder();
            for (int i = 0; i < optJSONArray.length(); i++) {
                JSONObject optJSONObject = optJSONArray.optJSONObject(i);
                if (optJSONObject != null) {
                    try {
                        builder.add(constructor.newInstance(optJSONObject));
                    } catch (InstantiationException | InvocationTargetException unused) {
                    }
                }
            }
            immutableList = builder.build();
            return immutableList;
        } catch (IllegalAccessException | NoSuchMethodException unused2) {
            return immutableList;
        }
    }

    public final Enum A08(Enum r4, String str) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        String optString = this.mRawModel.optString(str);
        if (optString == null) {
            return r4;
        }
        try {
            r4 = Enum.valueOf(r4.getClass(), optString.toUpperCase(Locale.US));
            return r4;
        } catch (IllegalArgumentException unused) {
            return r4;
        }
    }

    public final String A09(String str) {
        if (this.mRawModel.isNull(str)) {
            return null;
        }
        return this.mRawModel.optString(str);
    }

    public C1Lu(JSONObject jSONObject) {
        this.mRawModel = jSONObject;
    }

    public static long A01(C1Lu c1Lu, String str) {
        String A09 = c1Lu.A09(str);
        if (A09 == null) {
            return 0L;
        }
        return Long.parseLong(A09);
    }

    public static String A02(C1Lu c1Lu, String str) {
        String A09 = c1Lu.A09(str);
        return A09 == null ? "" : A09.toString();
    }

    public static Optional A04(C1Lu c1Lu, Class cls, String str) {
        return Optional.ofNullable(c1Lu.A06(cls, str));
    }
}
