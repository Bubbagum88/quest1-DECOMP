package X;

import com.google.crypto.tink.BinaryKeysetReader;
import java.io.IOException;
import java.io.InputStream;
import java.security.GeneralSecurityException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.2Wd, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Wd implements C2XO {
    public final C2Wd A00;
    public final C13890jh A01;
    public final List<C48982Wo> A02;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/2Wo;>;LX/0jh;)V */
    public C2Wd(C13890jh entries, List annotations) throws GeneralSecurityException {
        this.A02 = annotations;
        this.A01 = entries;
        if (C2U6.A00.A00.get()) {
            HashSet hashSet = new HashSet();
            Iterator it = annotations.iterator();
            boolean z = false;
            while (it.hasNext()) {
                C48982Wo c48982Wo = (C48982Wo) it.next();
                int i = c48982Wo.A00;
                Integer numValueOf = Integer.valueOf(i);
                if (hashSet.contains(numValueOf)) {
                    throw new GeneralSecurityException(AbstractC10410d4.A0K("KeyID ", " is duplicated in the keyset, and Tink is configured to reject such keysets with the flag validateKeysetsOnParsing.", i));
                }
                hashSet.add(numValueOf);
                if (c48982Wo.A04) {
                    z = true;
                }
            }
            if (!z) {
                throw new GeneralSecurityException("Primary key id not found in keyset, and Tink is configured to reject such keysets with the flag validateKeysetsOnParsing.");
            }
        }
        this.A00 = null;
    }

    @Deprecated
    public static final C2Wd A00(InterfaceC30331d0 reader, BinaryKeysetReader masterKey, byte[] associatedData) throws GeneralSecurityException, IOException {
        try {
            InputStream inputStream = masterKey.A00;
            AbstractC48602Uo abstractC48602UoA01 = AbstractC48602Uo.A01(new C2UN(inputStream), C2VI.A00(), C2VN.DEFAULT_INSTANCE);
            AbstractC48602Uo.A04(abstractC48602UoA01);
            C2VN c2vn = (C2VN) abstractC48602UoA01;
            inputStream.close();
            if (c2vn != null) {
                AbstractC41601z9 abstractC41601z9 = c2vn.encryptedKeyset_;
                if (abstractC41601z9.A02() != 0) {
                    try {
                        C2VX c2vx = (C2VX) AbstractC48602Uo.A02(C2VI.A00(), C2VX.DEFAULT_INSTANCE, reader.A3g(abstractC41601z9.A05(), associatedData));
                        if (c2vx == null || c2vx.key_.size() <= 0) {
                            throw new GeneralSecurityException("empty keyset");
                        }
                        return A02(c2vx);
                    } catch (C2UU unused) {
                        throw new GeneralSecurityException("invalid keyset, corrupted key material");
                    }
                }
            }
            throw new GeneralSecurityException("empty keyset");
        } catch (Throwable th) {
            masterKey.A00.close();
            throw th;
        }
    }

    public static final C2Wd A01(C30391dB keyTemplate) throws GeneralSecurityException {
        int iA0C;
        EnumC48942Wk enumC48942Wk;
        C2YE c2ye = keyTemplate.A00;
        if (c2ye == null) {
            try {
                C2XW.A01.A03(c2ye);
                throw C008403u.createAndThrow();
            } catch (GeneralSecurityException e) {
                throw new C41811zU(AnonymousClass003.A0c("Parsing parameters failed in getProto(). You probably want to call some Tink register function for ", c2ye), e);
            }
        }
        C2X7 c2x7 = new C2X7();
        C2Wy c2Wy = new C2Wy(c2ye);
        C2YG c2yg = C2YG.A00;
        c2Wy.A01 = c2yg;
        C2X7 c2x72 = c2Wy.A02;
        if (c2x72 != null) {
            Iterator<C2Wy> it = c2x72.A02.iterator();
            while (it.hasNext()) {
                it.next().A03 = false;
            }
        }
        c2Wy.A03 = true;
        if (c2Wy.A02 != null) {
            throw AnonymousClass000.A0Y("Entry has already been added to a KeysetHandle.Builder");
        }
        List<C2Wy> list = c2x7.A02;
        Iterator<C2Wy> it2 = list.iterator();
        while (it2.hasNext()) {
            it2.next().A03 = false;
        }
        c2Wy.A02 = c2x7;
        list.add(c2Wy);
        if (c2x7.A01) {
            throw AnonymousClass000.A0r("KeysetHandle.Builder#build must only be called once");
        }
        c2x7.A01 = true;
        ArrayList arrayListA0w = AnonymousClass002.A0w(list);
        for (int i = 0; i < list.size() - 1; i++) {
            if (list.get(i).A01 == c2yg && list.get(i + 1).A01 != c2yg) {
                throw AnonymousClass000.A0r("Entries with 'withRandomId()' may only be followed by other entries with 'withRandomId()'.");
            }
        }
        HashSet hashSetA0x = AnonymousClass000.A0x();
        Integer num = null;
        for (C2Wy c2Wy2 : list) {
            C2X9 c2x9 = c2Wy2.A00;
            C2YG c2yg2 = c2Wy2.A01;
            if (c2yg2 == null) {
                throw AnonymousClass000.A0r("No ID was set (with withFixedId or withRandomId)");
            }
            if (c2yg2 != c2yg) {
                iA0C = 0;
            } else {
                do {
                    do {
                        byte[] bArrA00 = AbstractC25971Lu.A00(4);
                        iA0C = AnonymousClass003.A0C(bArrA00, ((bArrA00[0] & 255) << 24) | ((bArrA00[1] & 255) << 16));
                    } while (iA0C == 0);
                } while (hashSetA0x.contains(Integer.valueOf(iA0C)));
            }
            Integer numValueOf = Integer.valueOf(iA0C);
            if (hashSetA0x.contains(numValueOf)) {
                throw AnonymousClass000.A0r(AbstractC10410d4.A0K("Id ", " is used twice in the keyset", iA0C));
            }
            hashSetA0x.add(numValueOf);
            C2YE c2ye2 = c2Wy2.A04;
            C2XR c2xrA00 = C49002Wq.A00(c2ye2, C49002Wq.A02, c2ye2.A01() ? numValueOf : null);
            C2X9 c2x92 = C2X9.A03;
            if (c2x92.equals(c2x9)) {
                enumC48942Wk = EnumC48942Wk.ENABLED;
            } else if (C2X9.A02.equals(c2x9)) {
                enumC48942Wk = EnumC48942Wk.DISABLED;
            } else {
                if (!C2X9.A01.equals(c2x9)) {
                    throw AnonymousClass000.A0Y("Unknown key status");
                }
                enumC48942Wk = EnumC48942Wk.DESTROYED;
            }
            boolean z = c2Wy2.A03;
            C48982Wo c48982Wo = new C48982Wo(c2xrA00, C48982Wo.A07, enumC48942Wk, iA0C, z, false);
            if (z) {
                if (num != null) {
                    throw AnonymousClass000.A0r("Two primaries were set");
                }
                num = numValueOf;
                if (c2x9 != c2x92) {
                    throw AnonymousClass000.A0r("Primary key is not enabled");
                }
            }
            arrayListA0w.add(c48982Wo);
        }
        if (num == null) {
            throw AnonymousClass000.A0r("No primary was set");
        }
        final C2Wd c2Wd = new C2Wd(c2x7.A00, arrayListA0w);
        final C13890jh c13890jh = c2Wd.A01;
        if (c13890jh.A00.isEmpty()) {
            return c2Wd;
        }
        C2YJ c2yj = new C2YJ() { // from class: X.2XP
        };
        List<C48982Wo> list2 = c2Wd.A02;
        ArrayList arrayListA0w2 = AnonymousClass002.A0w(list2);
        for (C48982Wo c48982Wo2 : list2) {
            arrayListA0w2.add(new C48982Wo(c48982Wo2.A01, c2yj, c48982Wo2.A03, c48982Wo2.A00, c48982Wo2.A04, c48982Wo2.A05));
        }
        return new C2Wd(c2Wd, c13890jh, arrayListA0w2);
    }

    public static final C2Wd A02(C2VX keyset) throws GeneralSecurityException {
        C2XR c2xh;
        boolean z;
        int iOrdinal;
        if (keyset == null || keyset.key_.size() <= 0) {
            throw new GeneralSecurityException("empty keyset");
        }
        ArrayList arrayList = new ArrayList(keyset.key_.size());
        for (C2Wc c2Wc : keyset.key_) {
            int i = c2Wc.keyId_;
            try {
                C48992Wp c48992WpA03 = A03(c2Wc);
                C2XW c2xw = C2XW.A01;
                c2xh = !c2xw.A00.get().A00.containsKey(new C49012Wr(c48992WpA03.A03, c48992WpA03.getClass())) ? new C2XH(c48992WpA03) : c2xw.A00(c48992WpA03);
                z = false;
            } catch (GeneralSecurityException e) {
                if (C2U6.A00.A00.get()) {
                    throw e;
                }
                c2xh = new C2XH(A03(c2Wc));
                z = true;
            }
            if (C2U6.A00.A00.get() && (iOrdinal = c2Wc.A0C().ordinal()) != 1 && iOrdinal != 3 && iOrdinal != 2) {
                throw new GeneralSecurityException("Parsing of a single key failed (wrong status) and Tink is configured via validateKeysetsOnParsing to reject such keysets.");
            }
            EnumC48942Wk enumC48942WkA0C = c2Wc.A0C();
            boolean z2 = false;
            if (i == keyset.primaryKeyId_) {
                z2 = true;
            }
            arrayList.add(new C48982Wo(c2xh, C48982Wo.A07, enumC48942WkA0C, i, z2, z));
        }
        return new C2Wd(C13890jh.A01, Collections.unmodifiableList(arrayList));
    }

    public static C48992Wp A03(C2Wc protoKey) {
        int i = protoKey.keyId_;
        EnumC48962Wm enumC48962WmA00 = EnumC48962Wm.A00(protoKey.outputPrefixType_);
        if (enumC48962WmA00 == null) {
            enumC48962WmA00 = EnumC48962Wm.UNRECOGNIZED;
        }
        Integer numValueOf = enumC48962WmA00 == EnumC48962Wm.RAW ? null : Integer.valueOf(i);
        C48922Wi c48922Wi = protoKey.keyData_;
        C48922Wi c48922Wi2 = c48922Wi;
        if (c48922Wi == null) {
            c48922Wi = C48922Wi.DEFAULT_INSTANCE;
        }
        String str = c48922Wi.typeUrl_;
        C48922Wi c48922Wi3 = c48922Wi2;
        if (c48922Wi2 == null) {
            c48922Wi3 = C48922Wi.DEFAULT_INSTANCE;
        }
        AbstractC41601z9 abstractC41601z9 = c48922Wi3.value_;
        if (c48922Wi2 == null) {
            c48922Wi2 = C48922Wi.DEFAULT_INSTANCE;
        }
        return C48992Wp.A00(c48922Wi2.A0C(), enumC48962WmA00, abstractC41601z9, numValueOf, str);
    }

    public final C2VX A04() throws GeneralSecurityException {
        try {
            C2VX c2vx = C2VX.DEFAULT_INSTANCE;
            Integer num = C1VU.A0W;
            C2V2 c2v2 = (C2V2) c2vx.A0B(num);
            for (C48982Wo c48982Wo : this.A02) {
                C2XR c2xr = c48982Wo.A01;
                EnumC48942Wk enumC48942Wk = c48982Wo.A03;
                int i = c48982Wo.A00;
                C48992Wp c48992Wp = (C48992Wp) C2XW.A01.A02(c2xr);
                Integer numA02 = c2xr.A02();
                if (numA02 != null && numA02.intValue() != i) {
                    throw new GeneralSecurityException("Wrong ID set for key with ID requirement");
                }
                C2V2 c2v22 = (C2V2) C2Wc.DEFAULT_INSTANCE.A0B(num);
                C2V2 c2v23 = (C2V2) C48922Wi.DEFAULT_INSTANCE.A0B(num);
                String str = c48992Wp.A05;
                c2v23.A03();
                C48922Wi c48922Wi = (C48922Wi) c2v23.A00;
                str.getClass();
                c48922Wi.typeUrl_ = str;
                AbstractC41601z9 abstractC41601z9 = c48992Wp.A02;
                c2v23.A03();
                C48922Wi c48922Wi2 = (C48922Wi) c2v23.A00;
                abstractC41601z9.getClass();
                c48922Wi2.value_ = abstractC41601z9;
                EnumC48952Wl enumC48952Wl = c48992Wp.A00;
                c2v23.A03();
                C48922Wi c48922Wi3 = (C48922Wi) c2v23.A00;
                if (enumC48952Wl == EnumC48952Wl.UNRECOGNIZED) {
                    throw new IllegalArgumentException("Can't get the number of an unknown enum value.");
                }
                c48922Wi3.keyMaterialType_ = enumC48952Wl.value;
                c2v22.A03();
                C2Wc c2Wc = (C2Wc) c2v22.A00;
                C48922Wi c48922Wi4 = (C48922Wi) c2v23.A01();
                c48922Wi4.getClass();
                c2Wc.keyData_ = c48922Wi4;
                c2Wc.bitField0_ |= 1;
                c2v22.A03();
                C2Wc c2Wc2 = (C2Wc) c2v22.A00;
                if (enumC48942Wk == EnumC48942Wk.UNRECOGNIZED) {
                    throw new IllegalArgumentException("Can't get the number of an unknown enum value.");
                }
                c2Wc2.status_ = enumC48942Wk.value;
                c2v22.A03();
                ((C2Wc) c2v22.A00).keyId_ = i;
                EnumC48962Wm enumC48962Wm = c48992Wp.A01;
                c2v22.A03();
                ((C2Wc) c2v22.A00).outputPrefixType_ = enumC48962Wm.A01();
                AbstractC48602Uo abstractC48602UoA01 = c2v22.A01();
                c2v2.A03();
                C2VX c2vx2 = (C2VX) c2v2.A00;
                abstractC48602UoA01.getClass();
                InterfaceC14030jw<C2Wc> interfaceC14030jw = c2vx2.key_;
                boolean z = ((AbstractC13990js) interfaceC14030jw).A00;
                List list = interfaceC14030jw;
                if (!z) {
                    InterfaceC14030jw<C2Wc> interfaceC14030jwACo = interfaceC14030jw.ACo(interfaceC14030jw.size() * 2);
                    c2vx2.key_ = interfaceC14030jwACo;
                    list = interfaceC14030jwACo;
                }
                list.add(abstractC48602UoA01);
                if (c48982Wo.A04) {
                    c2v2.A03();
                    ((C2VX) c2v2.A00).primaryKeyId_ = i;
                }
            }
            return (C2VX) c2v2.A01();
        } catch (GeneralSecurityException e) {
            throw new C41811zU(e);
        }
    }

    @Deprecated
    public final <P> P A05(Class<P> cls) throws GeneralSecurityException {
        int iOrdinal;
        C2Wd c2Wd = this.A00;
        if (c2Wd == null) {
            c2Wd = this;
        }
        C2VX c2vxA04 = c2Wd.A04();
        int i = c2vxA04.primaryKeyId_;
        int i2 = 0;
        boolean z = false;
        boolean z2 = true;
        for (C2Wc c2Wc : c2vxA04.key_) {
            EnumC48942Wk enumC48942WkA0C = c2Wc.A0C();
            if (enumC48942WkA0C == EnumC48942Wk.ENABLED) {
                if ((c2Wc.bitField0_ & 1) == 0) {
                    throw new GeneralSecurityException(String.format("key %d has no key data", Integer.valueOf(c2Wc.keyId_)));
                }
                EnumC48962Wm enumC48962WmA00 = EnumC48962Wm.A00(c2Wc.outputPrefixType_);
                if (enumC48962WmA00 == null) {
                    enumC48962WmA00 = EnumC48962Wm.UNRECOGNIZED;
                }
                if (enumC48962WmA00 == EnumC48962Wm.UNKNOWN_PREFIX) {
                    throw new GeneralSecurityException(String.format("key %d has unknown prefix", Integer.valueOf(c2Wc.keyId_)));
                }
                if (enumC48942WkA0C == EnumC48942Wk.UNKNOWN_STATUS) {
                    throw new GeneralSecurityException(String.format("key %d has unknown status", Integer.valueOf(c2Wc.keyId_)));
                }
                if (c2Wc.keyId_ == i) {
                    if (z) {
                        throw new GeneralSecurityException("keyset contains multiple primary keys");
                    }
                    z = true;
                }
                C48922Wi c48922Wi = c2Wc.keyData_;
                if (c48922Wi == null) {
                    c48922Wi = C48922Wi.DEFAULT_INSTANCE;
                }
                if (c48922Wi.A0C() != EnumC48952Wl.ASYMMETRIC_PUBLIC) {
                    z2 = false;
                }
                i2++;
            }
        }
        if (i2 == 0) {
            throw new GeneralSecurityException("keyset must contain at least one ENABLED key");
        }
        if (!z && !z2) {
            throw new GeneralSecurityException("keyset doesn't contain a valid primary key");
        }
        int i3 = 0;
        while (true) {
            List<C48982Wo> list = this.A02;
            if (i3 >= list.size()) {
                C13890jh c13890jh = this.A01;
                final C2X5 c2x5 = C2X4.A01.A00.get();
                Map<Class<?>, InterfaceC49052Ww<?, ?>> map = c2x5.A01;
                if (map.containsKey(cls)) {
                    final InterfaceC49052Ww<?, ?> interfaceC49052Ww = map.get(cls);
                    return (P) interfaceC49052Ww.AOL(c2Wd, c13890jh, new C2XC() { // from class: X.2X3
                        @Override // X.C2XC
                        public final Object A39(C48982Wo c48982Wo) {
                            return c2x5.A00(c48982Wo.A01, interfaceC49052Ww.A7e());
                        }
                    });
                }
                StringBuilder sb = new StringBuilder("No wrapper found for ");
                sb.append(cls);
                throw new GeneralSecurityException(sb.toString());
            }
            if (list.get(i3).A05 || !((iOrdinal = list.get(i3).A03.ordinal()) == 1 || iOrdinal == 3 || iOrdinal == 2)) {
                break;
            }
            i3++;
        }
        C48922Wi c48922Wi2 = c2vxA04.key_.get(i3).keyData_;
        if (c48922Wi2 == null) {
            c48922Wi2 = C48922Wi.DEFAULT_INSTANCE;
        }
        throw new GeneralSecurityException(AbstractC10410d4.A0W("Key parsing of key with index ", " and type_url ", c48922Wi2.typeUrl_, " failed, unable to get primitive", i3));
    }

    @Override // X.C2XO
    public final /* bridge */ /* synthetic */ C48982Wo A5a(int i) {
        if (i >= 0) {
            List<C48982Wo> list = this.A02;
            if (i < list.size()) {
                C48982Wo c48982Wo = list.get(i);
                int iOrdinal = c48982Wo.A03.ordinal();
                boolean z = true;
                if (iOrdinal != 1 && iOrdinal != 3 && iOrdinal != 2) {
                    z = false;
                }
                if (!z) {
                    throw new IllegalStateException(AbstractC10410d4.A0K("Keyset-Entry at position ", " has wrong status", i));
                }
                if (c48982Wo.A05) {
                    throw new IllegalStateException(AbstractC10410d4.A0K("Keyset-Entry at position ", " didn't parse correctly", i));
                }
                return list.get(i);
            }
        }
        throw new IndexOutOfBoundsException(AbstractC10410d4.A0L("Invalid index ", " for keyset of size ", i, this.A02.size()));
    }

    @Override // X.C2XO
    public final /* bridge */ /* synthetic */ C48982Wo A8x() {
        for (C48982Wo c48982Wo : this.A02) {
            if (c48982Wo != null && c48982Wo.A04) {
                if (c48982Wo.A02 == C2X9.A03) {
                    return c48982Wo;
                }
                throw new IllegalStateException("Keyset has primary which isn't enabled");
            }
        }
        throw new IllegalStateException("Keyset has no valid primary");
    }

    public final String toString() {
        return C2Wa.A00(A04()).toString();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/2Wo;>;LX/0jh;LX/2Wd;)V */
    public C2Wd(C2Wd entries, C13890jh annotations, List unmonitoredHandle) {
        this.A02 = unmonitoredHandle;
        this.A01 = annotations;
        this.A00 = entries;
    }
}
