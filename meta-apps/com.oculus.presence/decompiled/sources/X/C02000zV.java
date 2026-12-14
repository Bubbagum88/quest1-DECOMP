package X;

import android.content.Context;
import android.content.Intent;
import android.database.Cursor;
import android.os.BadParcelableException;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import android.view.LayoutInflater;
import androidx.compose.runtime.Composer;
import androidx.compose.runtime.CompositionImpl;
import androidx.compose.runtime.GroupInfo;
import androidx.compose.runtime.KeyInfo;
import androidx.compose.runtime.MovableContent;
import androidx.compose.runtime.MutableState;
import androidx.compose.runtime.Pending;
import androidx.compose.runtime.SlotTableKt;
import androidx.compose.runtime.SnapshotStateKt__SnapshotStateKt;
import androidx.compose.runtime.StructuralEqualityPolicy;
import androidx.compose.runtime.collection.IdentityScopeMap;
import androidx.compose.runtime.collection.MutableVector;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.TrieNode;
import androidx.compose.runtime.internal.ComposableLambdaImpl;
import androidx.compose.runtime.snapshots.Snapshot;
import androidx.compose.runtime.snapshots.SnapshotKt;
import androidx.compose.runtime.snapshots.SnapshotStateList;
import androidx.compose.runtime.snapshots.SnapshotStateMap;
import androidx.compose.runtime.snapshots.StateObject;
import androidx.compose.runtime.snapshots.StateRecord;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentHostCallback;
import androidx.fragment.app.FragmentManager;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;
import com.facebook.advancedcryptotransport.model.DeviceChangeType;
import com.facebook.advancedcryptotransport.model.SecurityAlert;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.msys.mca.MailboxFeature;
import com.facebook.msys.mca.MailboxFutureImpl;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mci.TraceInfo;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.http.useragent.UserAgentBuilder;
import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.common.SystemRegistry;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.groupmanager.GroupManagerModule;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.sdk.copresence.GroupManager;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.presence.systems.deviceconfig.DeviceConfigSystem;
import com.oculus.presence.threadingutil.ApplicationThreadManager;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.nio.charset.Charset;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.OpenOption;
import java.nio.file.Path;
import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import kotlin.Pair;
import kotlin.coroutines.CoroutineContext;
import kotlin.io.path.PathTreeWalk;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;
import kotlin.ranges.IntProgression;
import kotlin.ranges.RangesKt___RangesKt;
import org.json.JSONObject;

/* renamed from: X.0zV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02000zV {
    public static int A00(int i, int i2) {
        return 1 << ((i >> i2) & 31);
    }

    public static int A07(Parcelable parcelable) {
        if (parcelable != null) {
            return parcelable.describeContents();
        }
        return 0;
    }

    public static int A0B(MutableVector mutableVector, Object obj) {
        Intrinsics.A03(obj, 0);
        return mutableVector.size;
    }

    public static GroupInfo A0P(KeyInfo keyInfo, Pending pending) {
        Intrinsics.A03(keyInfo, 0);
        return (GroupInfo) pending.groupInfos.get(Integer.valueOf(keyInfo.location));
    }

    public static MovableContent A0Q(Object obj, int i) {
        ComposableLambdaImpl composableLambdaImpl = new ComposableLambdaImpl(i, true);
        composableLambdaImpl.update(obj);
        return new MovableContent(composableLambdaImpl);
    }

    public static MailboxNullable A0X() {
        return new MailboxNullable(null);
    }

    public static User A0d(Parcel parcel) {
        if (parcel.readInt() != 0) {
            return (User) User.CREATOR.createFromParcel(parcel);
        }
        return null;
    }

    public static Object A0m(Object obj, Object obj2, Function2 function2) {
        Intrinsics.A03(function2, 2);
        return function2.invoke(obj, obj2);
    }

    public static Object A0n(Optional optional, Function function) {
        return optional.map(function).orElse(null);
    }

    public static String A0o(Cursor cursor, int i) {
        if (i != -1) {
            return cursor.getString(i);
        }
        return null;
    }

    public static CoroutineContext.Element A0x(CoroutineContext.Element element, CoroutineContext.Key key) {
        Intrinsics.A03(key, 1);
        return CoroutineContext.Element.DefaultImpls.get(element, key);
    }

    public static CoroutineContext A0y(CoroutineContext.Element element, CoroutineContext.Key key) {
        Intrinsics.A03(key, 1);
        return CoroutineContext.Element.DefaultImpls.minusKey(element, key);
    }

    public static CoroutineContext A0z(CoroutineContext coroutineContext, CoroutineContext coroutineContext2) {
        Intrinsics.A03(coroutineContext, 1);
        return CoroutineContext.DefaultImpls.plus(coroutineContext2, coroutineContext);
    }

    public static void A1K(Class cls, String str) {
        ALog.A01(cls, str, new Object[0]);
    }

    public static boolean A1P(IBinder iBinder, Parcel parcel) {
        return iBinder.transact(1, parcel, null, 1);
    }

    public static boolean A1Q(IBinder iBinder, Parcel parcel, Parcel parcel2, int i) {
        return iBinder.transact(i, parcel, parcel2, 0);
    }

    public static boolean A1T(PersistentList persistentList, Snapshot snapshot, StateObject stateObject, StateRecord stateRecord, int i) {
        SnapshotStateList.StateListStateRecord stateListStateRecord = (SnapshotStateList.StateListStateRecord) SnapshotKt.writableRecord(stateRecord, stateObject, snapshot);
        if (stateListStateRecord.modification != i) {
            return false;
        }
        stateListStateRecord.setList$runtime_release(persistentList);
        stateListStateRecord.modification++;
        return true;
    }

    public static boolean A1W(Path path) {
        return Files.exists(path, (LinkOption[]) Arrays.copyOf(new LinkOption[]{LinkOption.NOFOLLOW_LINKS}, 1));
    }

    public static byte[] A1Z(JSONObject jSONObject) {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put(RealtimeGraphQLQueryExecutor.K_USE_OSS_RESPONSE_FORMAT, true);
        jSONObject.put(RealtimeGraphQLQueryExecutor.K_CLIENT_OPTIONS, new JSONObject(builder.build()));
        String obj = jSONObject.toString();
        new Object[1][0] = obj;
        return obj.getBytes();
    }

    public static Object[] A1a() {
        return new Object[0];
    }

    public static LinkOption[] A1b(LinkOption[] linkOptionArr) {
        return (LinkOption[]) Arrays.copyOf(linkOptionArr, linkOptionArr.length);
    }

    public static int A01(int i, Object obj, Object obj2) {
        return obj == null ? (obj2 == null || i != 207 || obj2.equals(Composer.Companion.Empty)) ? i : obj2.hashCode() : obj instanceof Enum ? ((Enum) obj).ordinal() : obj.hashCode();
    }

    public static int A02(int i, int[] iArr) {
        return iArr[(i * 5) + 2];
    }

    public static int A03(int i, int[] iArr) {
        return iArr[(i * 5) + 3];
    }

    public static int A0A(IdentityScopeMap identityScopeMap, int i) {
        identityScopeMap.values[identityScopeMap.valueOrder[i]] = null;
        return i + 1;
    }

    public static int A0C(C0Qx c0Qx, ImmutableList.Builder builder, int i) {
        SecurityAlert.Builder builder2 = new SecurityAlert.Builder();
        builder2.setDeviceChangeType(DeviceChangeType.getDeviceChangeType(c0Qx.mResultSet.getInteger(i, 1)));
        builder2.setDeviceId(Integer.valueOf(c0Qx.mResultSet.getInteger(i, 2)));
        builder2.setCreatedTimestampMillis(Long.valueOf(c0Qx.mResultSet.getLong(i, 3)));
        builder2.mModel = c0Qx.mResultSet.getString(i, 4);
        builder2.mLocation = c0Qx.mResultSet.getString(i, 6);
        builder2.setPlatform(AdvancedCryptoTransport.parsePlatform(c0Qx.mResultSet.getString(i, 5)));
        builder.add((Object) new SecurityAlert(builder2));
        return i + 1;
    }

    public static int A0D(DeviceConfigSystem deviceConfigSystem, String str) {
        return Long.valueOf(deviceConfigSystem.mDeviceConfigClient.A0F(str)).intValue();
    }

    public static Intent A0I(String str, int i) {
        Intent intent = new Intent(str);
        intent.putExtra("CALL_APP_ID", i);
        return intent;
    }

    public static BadParcelableException A0J() {
        return new BadParcelableException("Overflow in the size of parcelable");
    }

    public static ComposableLambdaImpl A0R(Object obj, int i, boolean z) {
        ComposableLambdaImpl composableLambdaImpl = new ComposableLambdaImpl(i, z);
        composableLambdaImpl.update(obj);
        return composableLambdaImpl;
    }

    public static MailboxFutureImpl A0W(MailboxFeature mailboxFeature) {
        return new MailboxFutureImpl(mailboxFeature.mMailboxProvider);
    }

    public static MailboxNullable A0Y(Object obj) {
        return new MailboxNullable(((Object[]) obj)[0]);
    }

    public static DeviceConfigClientEvent A0b(Context context) {
        return new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
    }

    public static LibraryDBContract.Column A0c(String str, String str2) {
        return new LibraryDBContract.Column(str, str2);
    }

    public static ApplicationThreadManager A0f() {
        return (ApplicationThreadManager) SystemRegistry.mSystemsLookup.get(ApplicationThreadManager.class.getSimpleName());
    }

    public static Boolean A0i(Object obj) {
        return (Boolean) ((Object[]) obj)[0];
    }

    public static Object A0k(Composer composer, Object obj, Object obj2, Object obj3) {
        if (obj != obj2) {
            return obj;
        }
        MutableState mutableStateOf = SnapshotStateKt__SnapshotStateKt.mutableStateOf(obj3, StructuralEqualityPolicy.INSTANCE);
        composer.updateRememberedValue(mutableStateOf);
        return mutableStateOf;
    }

    public static Object A0l(Class cls, Object obj) {
        return cls.getConstructor(JSONObject.class).newInstance(obj);
    }

    public static Iterator A0u(Pending pending) {
        Collection values = pending.groupInfos.values();
        Intrinsics.A01(values);
        return values.iterator();
    }

    public static IntProgression A10(TrieNode trieNode) {
        return RangesKt___RangesKt.step(RangesKt___RangesKt.until(0, trieNode.buffer.length), 2);
    }

    public static void A13(CompositionImpl compositionImpl) {
        if (!compositionImpl.abandonSet.isEmpty()) {
            new CompositionImpl.RememberEventDispatcher(compositionImpl.abandonSet).dispatchAbandons();
        }
    }

    public static void A14(IdentityScopeMap identityScopeMap, int i, int i2, int i3) {
        int[] iArr = identityScopeMap.valueOrder;
        int i4 = iArr[i];
        iArr[i] = i2;
        iArr[i3] = i4;
    }

    public static void A17(Snapshot snapshot) {
        int i = SnapshotKt.nextSnapshotId;
        SnapshotKt.nextSnapshotId = i + 1;
        snapshot.setId$runtime_release(i);
        SnapshotKt.openSnapshots = SnapshotKt.openSnapshots.set(snapshot.getId());
    }

    public static void A19(Fragment fragment) {
        FragmentHostCallback fragmentHostCallback = fragment.mHost;
        if (fragmentHostCallback != null && fragment.mHasMenu && fragment.isAdded() && !fragment.mHidden && fragment.isMenuVisible()) {
            fragmentHostCallback.onSupportInvalidateOptionsMenu();
        }
    }

    public static void A1A(Fragment fragment, int i) {
        FragmentManager fragmentManager;
        if (fragment.mUserVisibleHint || i == 0 || fragment.mState >= 5 || (fragmentManager = fragment.mFragmentManager) == null) {
            return;
        }
        fragmentManager.performPendingDeferredStart(fragmentManager.createOrGetFragmentStateManager(fragment));
    }

    public static void A1G(PresenceClient presenceClient, IGroup iGroup, String str, AbstractCollection abstractCollection) {
        GroupManager groupManager = presenceClient.mGroupManager;
        Group group = (Group) groupManager.mGroups.get(groupManager.mAliases.get(str));
        if (group == null || !iGroup.getId().equals(group.mId)) {
            return;
        }
        abstractCollection.add(str);
    }

    public static void A1N(Object obj, String str) {
        DeviceConfigClientBase.SubscribeCallback subscribeCallback = (DeviceConfigClientBase.SubscribeCallback) obj;
        DeviceConfigTelemetryLogger.A06(subscribeCallback.this$0.mContext, str);
        subscribeCallback.mCallback.A00(str);
    }

    public static void A1O(Object obj, StringBuilder sb, Map map) {
        sb.append(StringFormatUtil.formatStrLocaleSafe("%s/%s;", obj, UserAgentBuilder.A00((String) map.get(obj))));
    }

    public static boolean A1U(TrieNode trieNode, Object obj, int i) {
        return Intrinsics.areEqual(obj, trieNode.buffer[i]);
    }

    public static boolean A1V(DeviceConfigSystem deviceConfigSystem, String str) {
        return deviceConfigSystem.mDeviceConfigClient.A0I(str);
    }

    public static int A04(Parcel parcel) {
        parcel.readException();
        return parcel.readInt();
    }

    public static int A05(Parcel parcel) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        return dataPosition;
    }

    public static int A06(Parcel parcel, int i) {
        return parcel.dataPosition() - i;
    }

    public static int A08(Composer composer, Object obj) {
        return composer.changed(obj) ? 4 : 2;
    }

    public static int A09(Composer composer, Object obj) {
        return composer.changed(obj) ? 32 : 16;
    }

    public static int A0E(Object obj) {
        return String.valueOf(obj).length();
    }

    public static int A0F(Object obj, AbstractMap abstractMap) {
        return ((Number) abstractMap.get(obj)).intValue();
    }

    public static int A0G(Object obj, List list, int i) {
        ((Function1) ((Pair) list.get(i)).second).invoke(obj);
        return i + 1;
    }

    public static long A0H(Parcel parcel, String str) {
        parcel.enforceInterface(str);
        return parcel.readLong();
    }

    public static IBinder A0K(Parcel parcel) {
        parcel.readException();
        return parcel.readStrongBinder();
    }

    public static IBinder A0L(Parcel parcel, String str) {
        parcel.enforceInterface(str);
        return parcel.readStrongBinder();
    }

    public static Parcelable A0M(Parcel parcel, Parcelable.Creator creator) {
        if (parcel.readInt() == 0) {
            return null;
        }
        return (Parcelable) creator.createFromParcel(parcel);
    }

    public static LayoutInflater A0N(Fragment fragment, FragmentHostCallback fragmentHostCallback) {
        LayoutInflater cloneInContext = fragmentHostCallback.onGetLayoutInflater().cloneInContext(fragment.mHost.mContext);
        fragment.getChildFragmentManager();
        cloneInContext.setFactory2(fragment.mChildFragmentManager.mLayoutInflaterFactory);
        return cloneInContext;
    }

    public static Composer A0O(Composer composer, ComposableLambdaImpl composableLambdaImpl, int i) {
        Intrinsics.A03(composer, i);
        return composer.startRestartGroup(composableLambdaImpl.key);
    }

    public static SnapshotStateList.StateListStateRecord A0S(SnapshotStateList snapshotStateList) {
        return (SnapshotStateList.StateListStateRecord) SnapshotKt.current((SnapshotStateList.StateListStateRecord) snapshotStateList.getFirstStateRecord(), SnapshotKt.currentSnapshot());
    }

    public static SnapshotStateMap.StateMapStateRecord A0T(SnapshotStateMap snapshotStateMap) {
        return (SnapshotStateMap.StateMapStateRecord) SnapshotKt.current((SnapshotStateMap.StateMapStateRecord) snapshotStateMap.getFirstStateRecord(), SnapshotKt.currentSnapshot());
    }

    public static StateRecord A0U(StateRecord stateRecord) {
        return SnapshotKt.current(stateRecord, SnapshotKt.currentSnapshot());
    }

    public static StateRecord A0V(StateRecord stateRecord, Snapshot snapshot) {
        return SnapshotKt.readable(stateRecord, snapshot.getId(), snapshot.getInvalid$runtime_release());
    }

    public static TraceInfo A0Z(C0QH c0qh, MailboxFutureImpl mailboxFutureImpl, String str) {
        TraceInfo A00 = C0QO.A00(mailboxFutureImpl, str);
        if (c0qh != null) {
            mailboxFutureImpl.A6A(c0qh);
        }
        return A00;
    }

    public static C0eH A0a(String str, String str2, String str3) {
        return new C0eH(C00170Hu.A0B(str, str2, str3));
    }

    public static IGroup A0e(Parcel parcel, String str) {
        parcel.enforceInterface(str);
        return IGroup.Stub.asInterface(parcel.readStrongBinder());
    }

    public static InputStreamReader A0g(Charset charset, Path path, OpenOption[] openOptionArr, int i) {
        Intrinsics.A03(openOptionArr, i);
        return new InputStreamReader(Files.newInputStream(path, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length)), charset);
    }

    public static OutputStreamWriter A0h(Charset charset, Path path, OpenOption[] openOptionArr, int i) {
        Intrinsics.A03(openOptionArr, i);
        return new OutputStreamWriter(Files.newOutputStream(path, (OpenOption[]) Arrays.copyOf(openOptionArr, openOptionArr.length)), charset);
    }

    public static Object A0j(Composer composer, int i) {
        composer.startReplaceableGroup(i);
        composer.startReplaceableGroup(-492369756);
        return composer.rememberedValue();
    }

    public static String A0p(Parcel parcel, String str) {
        parcel.enforceInterface(str);
        return parcel.readString();
    }

    public static String A0q(DeviceConfigClientEvent deviceConfigClientEvent, DeviceConfigClientSubEvent deviceConfigClientSubEvent, String str) {
        deviceConfigClientEvent.A05(deviceConfigClientSubEvent);
        deviceConfigClientEvent.A08(str);
        deviceConfigClientEvent.A00();
        return DeviceConfigTelemetryLogger.TAG;
    }

    public static String A0r(Object obj) {
        return Integer.toHexString(System.identityHashCode(obj));
    }

    public static String A0s(String str, String str2) {
        return str.length() != 0 ? str2.concat(str) : new String(str2);
    }

    public static ArrayList A0t(List list) {
        return new ArrayList(list.size());
    }

    public static Iterator A0v(Map map) {
        return map.values().iterator();
    }

    public static List A0w(int[] iArr, int i, int i2) {
        return SlotTableKt.slice(iArr, RangesKt___RangesKt.step(RangesKt___RangesKt.until(i, i2), 5));
    }

    public static void A11(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.setDataPosition(i);
        parcel.writeInt(dataPosition - i);
        parcel.setDataPosition(dataPosition);
    }

    public static void A12(Parcel parcel, String str, String str2, String str3) {
        parcel.writeInterfaceToken(str);
        parcel.writeString(str2);
        parcel.writeString(str3);
    }

    public static void A15(PersistentList persistentList, SnapshotStateList.StateListStateRecord stateListStateRecord) {
        stateListStateRecord.setList$runtime_release(persistentList);
        stateListStateRecord.modification++;
    }

    public static void A16(PersistentMap persistentMap, SnapshotStateMap.StateMapStateRecord stateMapStateRecord) {
        stateMapStateRecord.setMap$runtime_release(persistentMap);
        stateMapStateRecord.modification++;
    }

    public static void A18(Snapshot snapshot, int i) {
        snapshot.setInvalid$runtime_release(SnapshotKt.addRange(snapshot.getInvalid$runtime_release(), i + 1, snapshot.getId()));
    }

    public static void A1B(C0QH c0qh, MailboxFutureImpl mailboxFutureImpl, C0QT c0qt) {
        if (c0qt.A5e(c0qh)) {
            return;
        }
        mailboxFutureImpl.cancel(false);
    }

    public static void A1C(C0QH c0qh, MailboxFutureImpl mailboxFutureImpl, C0QT c0qt, TraceInfo traceInfo, String str) {
        if (c0qt.A5e(c0qh)) {
            return;
        }
        mailboxFutureImpl.cancel(false);
        C0QO.A01(traceInfo, str);
    }

    public static void A1D(DeviceConfigClientBase deviceConfigClientBase, Object obj, String str, Locale locale) {
        DeviceConfigTelemetryLogger.A05(deviceConfigClientBase.mContext, String.format(locale, str, obj));
    }

    public static void A1E(DeviceConfigClientEvent deviceConfigClientEvent, DeviceConfigClientSubEvent deviceConfigClientSubEvent, String str, String str2) {
        deviceConfigClientEvent.A05(deviceConfigClientSubEvent);
        deviceConfigClientEvent.A08(str);
        deviceConfigClientEvent.A0C(str2);
        deviceConfigClientEvent.A00();
        C0Ki.A0B(DeviceConfigTelemetryLogger.TAG, "%s: %s", str, str2);
    }

    public static void A1F(GroupManagerModule groupManagerModule, User user, IGroup iGroup, int i) {
        String id = iGroup.getId();
        Binder.getCallingPid();
        IdAnonymizer.A00(id);
        IdAnonymizer.A00(Long.toString(user.id));
        Context context = groupManagerModule.mContext;
        if (context == null || context.getPackageManager() == null) {
            return;
        }
        TelemetryUtils.logRemoveUserFromGroupForUid(Integer.valueOf(iGroup.A3I().length), id, groupManagerModule.mContext.getPackageManager().getNameForUid(i));
    }

    public static void A1H(User user, String str) {
        IdAnonymizer.A00(str);
        IdAnonymizer.A00(Long.toString(user.id));
    }

    public static void A1I(Class cls, Object obj, StringBuilder sb) {
        sb.append(cls.getSimpleName());
        sb.append('@');
        sb.append(Integer.toHexString(System.identityHashCode(obj)));
    }

    public static void A1J(Class cls, Object obj, AbstractMap abstractMap) {
        abstractMap.put(cls.getName(), obj);
    }

    public static void A1L(Class cls, StringBuilder sb) {
        sb.append(cls.getName());
    }

    public static void A1M(Object obj, int i, Object obj2) {
        Intrinsics.A03(obj, i);
        Intrinsics.A03(obj2, 2);
    }

    public static boolean A1R(IBinder iBinder, Parcel parcel, User user) {
        parcel.writeStrongBinder(iBinder);
        if (user == null) {
            parcel.writeInt(0);
            return false;
        }
        parcel.writeInt(1);
        user.writeToParcel(parcel, 0);
        return false;
    }

    public static boolean A1S(Composer composer, Object obj, Object obj2, Object obj3) {
        composer.startReplaceableGroup(1618982084);
        return composer.changed(obj) | composer.changed(obj2) | composer.changed(obj3);
    }

    public static boolean A1X(Path path, PathTreeWalk pathTreeWalk) {
        LinkOption[] linkOptions;
        linkOptions = pathTreeWalk.getLinkOptions();
        LinkOption[] linkOptionArr = (LinkOption[]) Arrays.copyOf(linkOptions, linkOptions.length);
        return Files.isDirectory(path, (LinkOption[]) Arrays.copyOf(linkOptionArr, linkOptionArr.length));
    }

    public static boolean A1Y(Collection collection) {
        return !collection.isEmpty();
    }
}
