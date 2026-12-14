package X;

import android.os.IBinder;
import android.os.Parcel;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.PersistentHashSetIterator;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableSet.TrieNodeIterator;
import androidx.compose.runtime.snapshots.SnapshotKt;
import androidx.compose.runtime.snapshots.SubList;
import com.facebook.msys.mca.MailboxNullable;
import com.facebook.msys.mca.MailboxObservableImpl;
import com.oculus.graphql.oculus.enums.GraphQLOCSearchCategory;
import com.oculus.presence.IdAnonymizer;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.party.IPartyManager;
import java.nio.file.attribute.FileAttribute;
import java.util.Arrays;
import java.util.Map;

/* renamed from: X.0zW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02010zW {
    public static FileAttribute[] A0F(FileAttribute[] fileAttributeArr) {
        return (FileAttribute[]) Arrays.copyOf(fileAttributeArr, fileAttributeArr.length);
    }

    public static int A00(int i, int[] iArr) {
        return iArr[(i * 5) + 4];
    }

    public static IBinder A02(Parcel parcel, IPresenceServiceApi.Stub.Proxy proxy) {
        parcel.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
        return proxy.mRemote;
    }

    public static TrieNodeIterator A03(PersistentHashSetIterator persistentHashSetIterator, int i) {
        return (TrieNodeIterator) persistentHashSetIterator.path.get(i);
    }

    public static C0eH A04(C0eK c0eK, String str) {
        return C0eH.A00(c0eK.A00, str);
    }

    public static GraphQLOCSearchCategory A05(String str, int i) {
        return new GraphQLOCSearchCategory(str, i);
    }

    public static User A06(Parcel parcel) {
        return (User) User.CREATOR.createFromParcel(parcel);
    }

    public static void A09(Parcel parcel) {
        parcel.writeInterfaceToken(IPartyManager.DESCRIPTOR);
    }

    public static void A0B(SubList subList) {
        subList.modification = subList.parentList.getModification$runtime_release();
    }

    public static void A0C(MailboxObservableImpl mailboxObservableImpl, Object obj) {
        mailboxObservableImpl.setResult(new MailboxNullable(obj));
    }

    public static void A0D(Object obj) {
        SnapshotKt.threadSnapshot.set(obj);
    }

    public static long A01(long j) {
        return System.currentTimeMillis() - j;
    }

    public static Integer A07(Object obj) {
        return Integer.valueOf(obj.hashCode());
    }

    public static String A08(String str, StringBuilder sb, Throwable th) {
        sb.append(str);
        return th.getMessage();
    }

    public static void A0A(Parcel parcel, Map map) {
        map.put(parcel.readString(), parcel.readString());
    }

    public static Object[] A0E(String str) {
        return new Object[]{IdAnonymizer.A00(str)};
    }
}
