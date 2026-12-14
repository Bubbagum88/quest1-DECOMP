package androidx.core.content.pm;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ShortcutInfo;
import android.net.Uri;
import android.os.Build;
import android.os.PersistableBundle;
import android.os.UserHandle;
import android.text.TextUtils;
import androidx.core.app.Person;
import androidx.core.content.LocusIdCompat;
import androidx.core.graphics.drawable.IconCompat;
import androidx.core.net.UriCompat;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class ShortcutInfoCompat {
    public static final String EXTRA_LOCUS_ID = "extraLocusId";
    public static final String EXTRA_LONG_LIVED = "extraLongLived";
    public static final String EXTRA_PERSON_ = "extraPerson_";
    public static final String EXTRA_PERSON_COUNT = "extraPersonCount";
    public static final String EXTRA_SLICE_URI = "extraSliceUri";
    public ComponentName mActivity;
    public Set mCategories;
    public Context mContext;
    public CharSequence mDisabledMessage;
    public int mDisabledReason;
    public PersistableBundle mExtras;
    public boolean mHasKeyFieldsOnly;
    public IconCompat mIcon;
    public String mId;
    public Intent[] mIntents;
    public boolean mIsAlwaysBadged;
    public boolean mIsCached;
    public boolean mIsDeclaredInManifest;
    public boolean mIsDynamic;
    public boolean mIsEnabled = true;
    public boolean mIsImmutable;
    public boolean mIsLongLived;
    public boolean mIsPinned;
    public CharSequence mLabel;
    public long mLastChangedTimestamp;
    public LocusIdCompat mLocusId;
    public CharSequence mLongLabel;
    public String mPackageName;
    public Person[] mPersons;
    public int mRank;
    public UserHandle mUser;

    public class Builder {
        public Map mCapabilityBindingParams;
        public Set mCapabilityBindings;
        public final ShortcutInfoCompat mInfo;
        public boolean mIsConversation;
        public Uri mSliceUri;

        public Builder setIsConversation() {
            this.mIsConversation = true;
            return this;
        }

        public Builder addCapabilityBinding(String str) {
            Set set = this.mCapabilityBindings;
            if (set == null) {
                set = AnonymousClass002.A0w();
                this.mCapabilityBindings = set;
            }
            set.add(str);
            return this;
        }

        public ShortcutInfoCompat build() {
            String str;
            if (TextUtils.isEmpty(this.mInfo.mLabel)) {
                str = "Shortcut must have a non-empty label";
            } else {
                ShortcutInfoCompat shortcutInfoCompat = this.mInfo;
                Intent[] intentArr = shortcutInfoCompat.mIntents;
                if (intentArr != null && intentArr.length != 0) {
                    if (this.mIsConversation) {
                        if (shortcutInfoCompat.mLocusId == null) {
                            shortcutInfoCompat.mLocusId = new LocusIdCompat(shortcutInfoCompat.mId);
                        }
                        shortcutInfoCompat = this.mInfo;
                        shortcutInfoCompat.mIsLongLived = true;
                    }
                    Set set = this.mCapabilityBindings;
                    if (set != null) {
                        Set set2 = shortcutInfoCompat.mCategories;
                        if (set2 == null) {
                            set2 = AnonymousClass002.A0w();
                            shortcutInfoCompat.mCategories = set2;
                        }
                        set2.addAll(set);
                    }
                    if (this.mCapabilityBindingParams != null) {
                        ShortcutInfoCompat shortcutInfoCompat2 = this.mInfo;
                        if (shortcutInfoCompat2.mExtras == null) {
                            shortcutInfoCompat2.mExtras = new PersistableBundle();
                        }
                        Iterator it = this.mCapabilityBindingParams.keySet().iterator();
                        while (it.hasNext()) {
                            String A0y = AnonymousClass001.A0y(it);
                            Map map = (Map) this.mCapabilityBindingParams.get(A0y);
                            this.mInfo.mExtras.putStringArray(A0y, (String[]) map.keySet().toArray(new String[0]));
                            Iterator it2 = map.keySet().iterator();
                            while (it2.hasNext()) {
                                String A0y2 = AnonymousClass001.A0y(it2);
                                List list = (List) map.get(A0y2);
                                PersistableBundle persistableBundle = this.mInfo.mExtras;
                                String A0B = C00170Hu.A0B(A0y, "/", A0y2);
                                String[] strArr = new String[0];
                                if (list != null) {
                                    strArr = (String[]) list.toArray(strArr);
                                }
                                persistableBundle.putStringArray(A0B, strArr);
                            }
                        }
                    }
                    if (this.mSliceUri != null) {
                        ShortcutInfoCompat shortcutInfoCompat3 = this.mInfo;
                        if (shortcutInfoCompat3.mExtras == null) {
                            shortcutInfoCompat3.mExtras = new PersistableBundle();
                        }
                        this.mInfo.mExtras.putString(ShortcutInfoCompat.EXTRA_SLICE_URI, UriCompat.toSafeString(this.mSliceUri));
                    }
                    return this.mInfo;
                }
                str = "Shortcut must have an intent";
            }
            throw AnonymousClass000.A0X(str);
        }

        public Builder setActivity(ComponentName componentName) {
            this.mInfo.mActivity = componentName;
            return this;
        }

        public Builder setAlwaysBadged() {
            this.mInfo.mIsAlwaysBadged = true;
            return this;
        }

        public Builder setCategories(Set set) {
            this.mInfo.mCategories = set;
            return this;
        }

        public Builder setDisabledMessage(CharSequence charSequence) {
            this.mInfo.mDisabledMessage = charSequence;
            return this;
        }

        public Builder setExtras(PersistableBundle persistableBundle) {
            this.mInfo.mExtras = persistableBundle;
            return this;
        }

        public Builder setIcon(IconCompat iconCompat) {
            this.mInfo.mIcon = iconCompat;
            return this;
        }

        public Builder setIntents(Intent[] intentArr) {
            this.mInfo.mIntents = intentArr;
            return this;
        }

        public Builder setLocusId(LocusIdCompat locusIdCompat) {
            this.mInfo.mLocusId = locusIdCompat;
            return this;
        }

        public Builder setLongLabel(CharSequence charSequence) {
            this.mInfo.mLongLabel = charSequence;
            return this;
        }

        public Builder setLongLived(boolean z) {
            this.mInfo.mIsLongLived = z;
            return this;
        }

        public Builder setPersons(Person[] personArr) {
            this.mInfo.mPersons = personArr;
            return this;
        }

        public Builder setRank(int i) {
            this.mInfo.mRank = i;
            return this;
        }

        public Builder setShortLabel(CharSequence charSequence) {
            this.mInfo.mLabel = charSequence;
            return this;
        }

        public Builder setSliceUri(Uri uri) {
            this.mSliceUri = uri;
            return this;
        }

        public Builder(Context context, ShortcutInfo shortcutInfo) {
            ShortcutInfoCompat shortcutInfoCompat = new ShortcutInfoCompat();
            this.mInfo = shortcutInfoCompat;
            shortcutInfoCompat.mContext = context;
            shortcutInfoCompat.mId = shortcutInfo.getId();
            this.mInfo.mPackageName = shortcutInfo.getPackage();
            Intent[] intents = shortcutInfo.getIntents();
            this.mInfo.mIntents = (Intent[]) Arrays.copyOf(intents, intents.length);
            this.mInfo.mActivity = shortcutInfo.getActivity();
            this.mInfo.mLabel = shortcutInfo.getShortLabel();
            this.mInfo.mLongLabel = shortcutInfo.getLongLabel();
            this.mInfo.mDisabledMessage = shortcutInfo.getDisabledMessage();
            this.mInfo.mDisabledReason = shortcutInfo.getDisabledReason();
            this.mInfo.mCategories = shortcutInfo.getCategories();
            this.mInfo.mPersons = ShortcutInfoCompat.getPersonsFromExtra(shortcutInfo.getExtras());
            this.mInfo.mUser = shortcutInfo.getUserHandle();
            this.mInfo.mLastChangedTimestamp = shortcutInfo.getLastChangedTimestamp();
            if (Build.VERSION.SDK_INT >= 30) {
                this.mInfo.mIsCached = shortcutInfo.isCached();
            }
            this.mInfo.mIsDynamic = shortcutInfo.isDynamic();
            this.mInfo.mIsPinned = shortcutInfo.isPinned();
            this.mInfo.mIsDeclaredInManifest = shortcutInfo.isDeclaredInManifest();
            this.mInfo.mIsImmutable = shortcutInfo.isImmutable();
            this.mInfo.mIsEnabled = shortcutInfo.isEnabled();
            this.mInfo.mHasKeyFieldsOnly = shortcutInfo.hasKeyFieldsOnly();
            this.mInfo.mLocusId = ShortcutInfoCompat.getLocusId(shortcutInfo);
            this.mInfo.mRank = shortcutInfo.getRank();
            this.mInfo.mExtras = shortcutInfo.getExtras();
        }

        public Builder setIntent(Intent intent) {
            setIntents(new Intent[]{intent});
            return this;
        }

        public Builder setPerson(Person person) {
            setPersons(new Person[]{person});
            return this;
        }

        public Builder(ShortcutInfoCompat shortcutInfoCompat) {
            ShortcutInfoCompat shortcutInfoCompat2 = new ShortcutInfoCompat();
            this.mInfo = shortcutInfoCompat2;
            shortcutInfoCompat2.mContext = shortcutInfoCompat.mContext;
            shortcutInfoCompat2.mId = shortcutInfoCompat.mId;
            shortcutInfoCompat2.mPackageName = shortcutInfoCompat.mPackageName;
            Intent[] intentArr = shortcutInfoCompat.mIntents;
            shortcutInfoCompat2.mIntents = (Intent[]) Arrays.copyOf(intentArr, intentArr.length);
            ShortcutInfoCompat shortcutInfoCompat3 = this.mInfo;
            shortcutInfoCompat3.mActivity = shortcutInfoCompat.mActivity;
            shortcutInfoCompat3.mLabel = shortcutInfoCompat.mLabel;
            shortcutInfoCompat3.mLongLabel = shortcutInfoCompat.mLongLabel;
            shortcutInfoCompat3.mDisabledMessage = shortcutInfoCompat.mDisabledMessage;
            shortcutInfoCompat3.mDisabledReason = shortcutInfoCompat.mDisabledReason;
            shortcutInfoCompat3.mIcon = shortcutInfoCompat.mIcon;
            shortcutInfoCompat3.mIsAlwaysBadged = shortcutInfoCompat.mIsAlwaysBadged;
            shortcutInfoCompat3.mUser = shortcutInfoCompat.mUser;
            shortcutInfoCompat3.mLastChangedTimestamp = shortcutInfoCompat.mLastChangedTimestamp;
            shortcutInfoCompat3.mIsCached = shortcutInfoCompat.mIsCached;
            shortcutInfoCompat3.mIsDynamic = shortcutInfoCompat.mIsDynamic;
            shortcutInfoCompat3.mIsPinned = shortcutInfoCompat.mIsPinned;
            shortcutInfoCompat3.mIsDeclaredInManifest = shortcutInfoCompat.mIsDeclaredInManifest;
            shortcutInfoCompat3.mIsImmutable = shortcutInfoCompat.mIsImmutable;
            shortcutInfoCompat3.mIsEnabled = shortcutInfoCompat.mIsEnabled;
            shortcutInfoCompat3.mLocusId = shortcutInfoCompat.mLocusId;
            shortcutInfoCompat3.mIsLongLived = shortcutInfoCompat.mIsLongLived;
            shortcutInfoCompat3.mHasKeyFieldsOnly = shortcutInfoCompat.mHasKeyFieldsOnly;
            shortcutInfoCompat3.mRank = shortcutInfoCompat.mRank;
            Person[] personArr = shortcutInfoCompat.mPersons;
            if (personArr != null) {
                shortcutInfoCompat3.mPersons = (Person[]) Arrays.copyOf(personArr, personArr.length);
            }
            Set set = shortcutInfoCompat.mCategories;
            if (set != null) {
                this.mInfo.mCategories = new HashSet(set);
            }
            PersistableBundle persistableBundle = shortcutInfoCompat.mExtras;
            if (persistableBundle != null) {
                this.mInfo.mExtras = persistableBundle;
            }
        }

        public Builder addCapabilityBinding(String str, String str2, List list) {
            addCapabilityBinding(str);
            if (!list.isEmpty()) {
                Map map = this.mCapabilityBindingParams;
                if (map == null) {
                    map = AnonymousClass001.A11();
                    this.mCapabilityBindingParams = map;
                }
                if (map.get(str) == null) {
                    this.mCapabilityBindingParams.put(str, AnonymousClass001.A11());
                }
                ((Map) this.mCapabilityBindingParams.get(str)).put(str2, list);
            }
            return this;
        }

        public Builder setLongLived() {
            this.mInfo.mIsLongLived = true;
            return this;
        }

        public Builder(Context context, String str) {
            ShortcutInfoCompat shortcutInfoCompat = new ShortcutInfoCompat();
            this.mInfo = shortcutInfoCompat;
            shortcutInfoCompat.mContext = context;
            shortcutInfoCompat.mId = str;
        }
    }

    public static LocusIdCompat getLocusIdFromExtra(PersistableBundle persistableBundle) {
        String string;
        if (persistableBundle == null || (string = persistableBundle.getString(EXTRA_LOCUS_ID)) == null) {
            return null;
        }
        return new LocusIdCompat(string);
    }

    private PersistableBundle buildLegacyExtrasBundle() {
        int length;
        PersistableBundle persistableBundle = this.mExtras;
        if (persistableBundle == null) {
            persistableBundle = new PersistableBundle();
            this.mExtras = persistableBundle;
        }
        Person[] personArr = this.mPersons;
        if (personArr != null && (length = personArr.length) > 0) {
            persistableBundle.putInt(EXTRA_PERSON_COUNT, length);
            int i = 0;
            while (true) {
                Person[] personArr2 = this.mPersons;
                if (i >= personArr2.length) {
                    break;
                }
                int i2 = i + 1;
                this.mExtras.putPersistableBundle(AnonymousClass003.A0S(AnonymousClass000.A0n(EXTRA_PERSON_), i2), personArr2[i].toPersistableBundle());
                i = i2;
            }
        }
        LocusIdCompat locusIdCompat = this.mLocusId;
        if (locusIdCompat != null) {
            this.mExtras.putString(EXTRA_LOCUS_ID, locusIdCompat.mId);
        }
        this.mExtras.putBoolean(EXTRA_LONG_LIVED, this.mIsLongLived);
        return this.mExtras;
    }

    public static LocusIdCompat getLocusId(ShortcutInfo shortcutInfo) {
        if (Build.VERSION.SDK_INT < 29) {
            return getLocusIdFromExtra(shortcutInfo.getExtras());
        }
        if (shortcutInfo.getLocusId() == null) {
            return null;
        }
        return LocusIdCompat.toLocusIdCompat(shortcutInfo.getLocusId());
    }

    public static boolean getLongLivedFromExtra(PersistableBundle persistableBundle) {
        if (persistableBundle == null || !persistableBundle.containsKey(EXTRA_LONG_LIVED)) {
            return false;
        }
        return persistableBundle.getBoolean(EXTRA_LONG_LIVED);
    }

    public static Person[] getPersonsFromExtra(PersistableBundle persistableBundle) {
        if (persistableBundle == null || !persistableBundle.containsKey(EXTRA_PERSON_COUNT)) {
            return null;
        }
        int i = persistableBundle.getInt(EXTRA_PERSON_COUNT);
        Person[] personArr = new Person[i];
        int i2 = 0;
        while (i2 < i) {
            int i3 = i2 + 1;
            personArr[i2] = Person.fromPersistableBundle(persistableBundle.getPersistableBundle(AnonymousClass003.A0S(AnonymousClass000.A0n(EXTRA_PERSON_), i3)));
            i2 = i3;
        }
        return personArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x002f, code lost:
    
        if (r2 != null) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.content.Intent addToIntent(android.content.Intent r4) {
        /*
            r3 = this;
            android.content.Intent[] r1 = r3.mIntents
            int r0 = r1.length
            int r0 = r0 + (-1)
            r1 = r1[r0]
            java.lang.String r0 = "android.intent.extra.shortcut.INTENT"
            android.content.Intent r2 = r4.putExtra(r0, r1)
            java.lang.CharSequence r0 = r3.mLabel
            java.lang.String r1 = r0.toString()
            java.lang.String r0 = "android.intent.extra.shortcut.NAME"
            r2.putExtra(r0, r1)
            androidx.core.graphics.drawable.IconCompat r0 = r3.mIcon
            if (r0 == 0) goto L42
            r2 = 0
            boolean r0 = r3.mIsAlwaysBadged
            if (r0 == 0) goto L3b
            android.content.Context r0 = r3.mContext
            android.content.pm.PackageManager r1 = r0.getPackageManager()
            android.content.ComponentName r0 = r3.mActivity
            if (r0 == 0) goto L31
            android.graphics.drawable.Drawable r2 = r1.getActivityIcon(r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L2f
        L2f:
            if (r2 != 0) goto L3b
        L31:
            android.content.Context r0 = r3.mContext
            android.content.pm.ApplicationInfo r0 = r0.getApplicationInfo()
            android.graphics.drawable.Drawable r2 = r0.loadIcon(r1)
        L3b:
            androidx.core.graphics.drawable.IconCompat r1 = r3.mIcon
            android.content.Context r0 = r3.mContext
            r1.addToShortcutIntent(r4, r2, r0)
        L42:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.pm.ShortcutInfoCompat.addToIntent(android.content.Intent):android.content.Intent");
    }

    public Intent getIntent() {
        return this.mIntents[r1.length - 1];
    }

    public Intent[] getIntents() {
        Intent[] intentArr = this.mIntents;
        return (Intent[]) Arrays.copyOf(intentArr, intentArr.length);
    }

    public ShortcutInfo toShortcutInfo() {
        int length;
        ShortcutInfo.Builder intents = new ShortcutInfo.Builder(this.mContext, this.mId).setShortLabel(this.mLabel).setIntents(this.mIntents);
        IconCompat iconCompat = this.mIcon;
        if (iconCompat != null) {
            intents.setIcon(iconCompat.toIcon(this.mContext));
        }
        if (!TextUtils.isEmpty(this.mLongLabel)) {
            intents.setLongLabel(this.mLongLabel);
        }
        if (!TextUtils.isEmpty(this.mDisabledMessage)) {
            intents.setDisabledMessage(this.mDisabledMessage);
        }
        ComponentName componentName = this.mActivity;
        if (componentName != null) {
            intents.setActivity(componentName);
        }
        Set<String> set = this.mCategories;
        if (set != null) {
            intents.setCategories(set);
        }
        intents.setRank(this.mRank);
        PersistableBundle persistableBundle = this.mExtras;
        if (persistableBundle != null) {
            intents.setExtras(persistableBundle);
        }
        if (Build.VERSION.SDK_INT >= 29) {
            Person[] personArr = this.mPersons;
            if (personArr != null && (length = personArr.length) > 0) {
                android.app.Person[] personArr2 = new android.app.Person[length];
                for (int i = 0; i < personArr2.length; i++) {
                    personArr2[i] = this.mPersons[i].toAndroidPerson();
                }
                intents.setPersons(personArr2);
            }
            LocusIdCompat locusIdCompat = this.mLocusId;
            if (locusIdCompat != null) {
                intents.setLocusId(locusIdCompat.toLocusId());
            }
            intents.setLongLived(this.mIsLongLived);
        } else {
            intents.setExtras(buildLegacyExtrasBundle());
        }
        return intents.build();
    }

    public static List fromShortcuts(Context context, List list) {
        ArrayList A0w = AnonymousClass000.A0w(list.size());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A0w.add(new Builder(context, (ShortcutInfo) it.next()).build());
        }
        return A0w;
    }

    public ComponentName getActivity() {
        return this.mActivity;
    }

    public Set getCategories() {
        return this.mCategories;
    }

    public CharSequence getDisabledMessage() {
        return this.mDisabledMessage;
    }

    public int getDisabledReason() {
        return this.mDisabledReason;
    }

    public PersistableBundle getExtras() {
        return this.mExtras;
    }

    public IconCompat getIcon() {
        return this.mIcon;
    }

    public String getId() {
        return this.mId;
    }

    public long getLastChangedTimestamp() {
        return this.mLastChangedTimestamp;
    }

    public CharSequence getLongLabel() {
        return this.mLongLabel;
    }

    public String getPackage() {
        return this.mPackageName;
    }

    public int getRank() {
        return this.mRank;
    }

    public CharSequence getShortLabel() {
        return this.mLabel;
    }

    public UserHandle getUserHandle() {
        return this.mUser;
    }

    public boolean hasKeyFieldsOnly() {
        return this.mHasKeyFieldsOnly;
    }

    public boolean isCached() {
        return this.mIsCached;
    }

    public boolean isDeclaredInManifest() {
        return this.mIsDeclaredInManifest;
    }

    public boolean isDynamic() {
        return this.mIsDynamic;
    }

    public boolean isEnabled() {
        return this.mIsEnabled;
    }

    public boolean isImmutable() {
        return this.mIsImmutable;
    }

    public boolean isPinned() {
        return this.mIsPinned;
    }

    public LocusIdCompat getLocusId() {
        return this.mLocusId;
    }
}
