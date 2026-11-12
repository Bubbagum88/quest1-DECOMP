package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1L5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1L5 extends HashMap {
    public final int $t;

    public C1L5(int i) {
        Object obj;
        Object objValueOf;
        this.$t = i;
        switch (i) {
            case 0:
                AnonymousClass001.A1B(50, this, 0.0f);
                AnonymousClass001.A1B(51, this, 0.03f);
                AnonymousClass001.A1B(52, this, 0.06f);
                AnonymousClass001.A1B(53, this, 0.08f);
                AnonymousClass001.A1B(54, this, 0.1f);
                AnonymousClass001.A1B(55, this, 0.13f);
                AnonymousClass001.A1B(56, this, 0.16f);
                AnonymousClass001.A1B(57, this, 0.18f);
                AnonymousClass001.A1B(58, this, 0.2f);
                AnonymousClass001.A1B(59, this, 0.23f);
                AnonymousClass001.A1B(60, this, 0.26f);
                AnonymousClass001.A1B(61, this, 0.28f);
                AnonymousClass001.A1B(62, this, 0.31f);
                AnonymousClass001.A1B(63, this, 0.33f);
                AnonymousClass001.A1B(64, this, 0.36f);
                AnonymousClass001.A1B(65, this, 0.39f);
                AnonymousClass001.A1B(66, this, 0.42f);
                AnonymousClass001.A1B(67, this, 0.44f);
                AnonymousClass001.A1B(68, this, 0.47f);
                AnonymousClass001.A1B(69, this, 0.5f);
                AnonymousClass001.A1B(70, this, 0.53f);
                AnonymousClass001.A1B(71, this, 0.56f);
                AnonymousClass001.A1B(72, this, 0.59f);
                AnonymousClass001.A1B(73, this, 0.62f);
                AnonymousClass001.A1B(74, this, 0.65f);
                AnonymousClass001.A1B(75, this, 0.68f);
                AnonymousClass001.A1B(76, this, 0.71f);
                AnonymousClass001.A1B(77, this, 0.74f);
                AnonymousClass001.A1B(78, this, 0.78f);
                AnonymousClass001.A1B(79, this, 0.81f);
                AnonymousClass001.A1B(80, this, 0.85f);
                AnonymousClass001.A1B(81, this, 0.88f);
                AnonymousClass001.A1B(82, this, 0.92f);
                AnonymousClass001.A1B(83, this, 0.96f);
                AnonymousClass001.A1B(84, this, 1.0f);
                AnonymousClass001.A1B(85, this, 1.04f);
                AnonymousClass001.A1B(86, this, 1.08f);
                AnonymousClass001.A1B(87, this, 1.13f);
                AnonymousClass001.A1B(88, this, 1.18f);
                AnonymousClass001.A1B(89, this, 1.23f);
                AnonymousClass001.A1B(90, this, 1.28f);
                AnonymousClass001.A1B(91, this, 1.34f);
                AnonymousClass001.A1B(92, this, 1.41f);
                AnonymousClass001.A1B(93, this, 1.48f);
                AnonymousClass001.A1B(94, this, 1.56f);
                AnonymousClass001.A1B(95, this, 1.65f);
                AnonymousClass001.A1B(96, this, 1.76f);
                AnonymousClass001.A1B(97, this, 1.89f);
                AnonymousClass001.A1B(98, this, 2.06f);
                obj = 99;
                objValueOf = Float.valueOf(2.33f);
                break;
            case 1:
                put("ca", "calendar");
                put("nu", "numbers");
                put("hc", "hours");
                put("co", "collation");
                put("kn", "colnumeric");
                obj = "kf";
                objValueOf = "colcasefirst";
                break;
            case 2:
                put("calendar", "ca");
                put("numbers", "nu");
                put("hours", "hc");
                put("collation", "co");
                put("colnumeric", "kn");
                obj = "colcasefirst";
                objValueOf = "kf";
                break;
            case 3:
                put("dictionary", "dict");
                put("phonebook", "phonebk");
                put("traditional", "trad");
                obj = "gb2312han";
                objValueOf = "gb2312";
                break;
            case 4:
                obj = "gregorian";
                objValueOf = "gregory";
                break;
            case 5:
                obj = "traditional";
                objValueOf = "traditio";
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                String[] strArr = new String[66];
                System.arraycopy(new String[]{"adlm", "ahom", "arab", "arabext", "bali", "beng", "bhks", "brah", "cakm", "cham", "deva", "diak", "fullwide", "gong", "gonm", "gujr", "guru", "hanidec", "hmng", "hmnp", "java", "kali", "khmr", "knda", "lana", "lanatham", "laoo"}, 0, strArr, 0, 27);
                System.arraycopy(new String[]{"latn", "lepc", "limb", "mathbold", "mathdbl", "mathmono", "mathsanb", "mathsans", "mlym", "modi", "mong", "mroo", "mtei", "mymr", "mymrshan", "mymrtlng", "newa", "nkoo", "olck", "orya", "osma", "rohg", "saur", "segment", "shrd", "sind", "sinh"}, 0, strArr, 27, 27);
                System.arraycopy(new String[]{"sora", "sund", "takr", "talu", "tamldec", "telu", "thai", "tibt", "tirh", "vaii", "wara", "wcho"}, 0, strArr, 54, 12);
                put("nu", strArr);
                put("co", new String[]{"big5han", "compat", "dict", "direct", "ducet", "emoji", "eor", "gb2312", "phonebk", "phonetic", "pinyin", "reformed", "searchjl", "stroke", "trad", "unihan", "zhuyin"});
                put("ca", new String[]{"buddhist", "chinese", "coptic", "dangi", "ethioaa", "ethiopic", "gregory", "hebrew", "indian", "islamic", "islamic-umalqura", "islamic-tbla", "islamic-civil", "islamic-rgsa", "iso8601", "japanese", "persian", "roc"});
                return;
            case 7:
                EnumC51482dU enumC51482dU = EnumC51482dU.ROOT;
                EnumC51482dU enumC51482dU2 = EnumC51482dU.RECENT;
                EnumC51482dU enumC51482dU3 = EnumC51482dU.ATOZ;
                EnumC51482dU enumC51482dU4 = EnumC51482dU.ALBUMS;
                put(enumC51482dU, Arrays.asList(enumC51482dU2, enumC51482dU3, enumC51482dU4));
                put(enumC51482dU2, Arrays.asList(EnumC51482dU.RECENT_TODAY, EnumC51482dU.RECENT_LAST_WEEK, EnumC51482dU.RECENT_LAST_MONTH, EnumC51482dU.RECENT_LAST_YEAR, EnumC51482dU.RECENT_OLDER));
                put(enumC51482dU3, Arrays.asList(EnumC51482dU.ATOZ_AF, EnumC51482dU.ATOZ_GK, EnumC51482dU.ATOZ_LP, EnumC51482dU.ATOZ_QU, EnumC51482dU.ATOZ_VZ));
                EnumC51482dU enumC51482dU5 = EnumC51482dU.ALBUMS_PHOTOS;
                EnumC51482dU enumC51482dU6 = EnumC51482dU.ALBUMS_VIDEOS;
                EnumC51482dU enumC51482dU7 = EnumC51482dU.ALBUMS_360;
                EnumC51482dU enumC51482dU8 = EnumC51482dU.ALBUMS_180;
                EnumC51482dU enumC51482dU9 = EnumC51482dU.ALBUMS_3D;
                put(enumC51482dU4, Arrays.asList(enumC51482dU5, enumC51482dU6, enumC51482dU7, enumC51482dU8, enumC51482dU9));
                obj = EnumC51482dU.VR;
                objValueOf = Arrays.asList(enumC51482dU7, enumC51482dU8, enumC51482dU9);
                break;
            default:
                AnonymousClass001.A1D("path", this, 0);
                AnonymousClass001.A1D("type", this, 1);
                AnonymousClass001.A1D("last_modified", this, 2);
                AnonymousClass001.A1D("is_360", this, 3);
                AnonymousClass001.A1D("is_180", this, 4);
                AnonymousClass001.A1D("is_3d", this, 5);
                AnonymousClass001.A1D("is_top_bottom", this, 6);
                AnonymousClass001.A1D("orientation", this, 7);
                AnonymousClass001.A1D("audio", this, 8);
                AnonymousClass001.A1D("is_full_px", this, 9);
                obj = "is_multi_view";
                objValueOf = 10;
                break;
        }
        put(obj, objValueOf);
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final /* bridge */ boolean containsKey(Object obj) {
        if (this.$t != 0) {
            return super.containsKey(obj);
        }
        if (obj instanceof Integer) {
            return super.containsKey(obj);
        }
        return false;
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final /* bridge */ boolean containsValue(Object obj) {
        if (this.$t != 0) {
            return super.containsValue(obj);
        }
        if (obj instanceof Float) {
            return super.containsValue(obj);
        }
        return false;
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final /* bridge */ Set<Map.Entry<Integer, Float>> entrySet() {
        return this.$t != 0 ? super.entrySet() : super.entrySet();
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object obj) {
        if (this.$t != 0) {
            return super.get(obj);
        }
        if (obj instanceof Integer) {
            return super.get(obj);
        }
        return null;
    }

    @Override // java.util.HashMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
        return (this.$t == 0 && !(obj instanceof Integer)) ? obj2 : super.getOrDefault(obj, obj2);
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final /* bridge */ Set<Integer> keySet() {
        return this.$t != 0 ? super.keySet() : super.keySet();
    }

    @Override // java.util.HashMap, java.util.Map
    public final /* bridge */ boolean remove(Object obj, Object obj2) {
        if (this.$t != 0) {
            return super.remove(obj, obj2);
        }
        if ((obj instanceof Integer) && (obj2 instanceof Float)) {
            return super.remove(obj, obj2);
        }
        return false;
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final /* bridge */ int size() {
        return this.$t != 0 ? super.size() : super.size();
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final /* bridge */ Collection<Float> values() {
        return this.$t != 0 ? super.values() : super.values();
    }

    @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object remove(Object obj) {
        if (this.$t != 0) {
            return super.remove(obj);
        }
        if (!(obj instanceof Integer)) {
            return null;
        }
        return super.remove(obj);
    }
}
