package androidx.core.app;

import X.AnonymousClass000;
import X.AnonymousClass002;
import android.app.Person;
import android.os.Bundle;
import android.os.PersistableBundle;
import androidx.core.graphics.drawable.IconCompat;

/* loaded from: classes.dex */
public class Person {
    public static final String ICON_KEY = "icon";
    public static final String IS_BOT_KEY = "isBot";
    public static final String IS_IMPORTANT_KEY = "isImportant";
    public static final String KEY_KEY = "key";
    public static final String NAME_KEY = "name";
    public static final String URI_KEY = "uri";
    public IconCompat mIcon;
    public boolean mIsBot;
    public boolean mIsImportant;
    public String mKey;
    public CharSequence mName;
    public String mUri;

    public class Builder {
        public IconCompat mIcon;
        public boolean mIsBot;
        public boolean mIsImportant;
        public String mKey;
        public CharSequence mName;
        public String mUri;

        public Person build() {
            return new Person(this);
        }

        public Builder setBot(boolean z) {
            this.mIsBot = z;
            return this;
        }

        public Builder setIcon(IconCompat iconCompat) {
            this.mIcon = iconCompat;
            return this;
        }

        public Builder setImportant(boolean z) {
            this.mIsImportant = z;
            return this;
        }

        public Builder setKey(String str) {
            this.mKey = str;
            return this;
        }

        public Builder setName(CharSequence charSequence) {
            this.mName = charSequence;
            return this;
        }

        public Builder setUri(String str) {
            this.mUri = str;
            return this;
        }

        public Builder(Person person) {
            this.mName = person.mName;
            this.mIcon = person.mIcon;
            this.mUri = person.mUri;
            this.mKey = person.mKey;
            this.mIsBot = person.mIsBot;
            this.mIsImportant = person.mIsImportant;
        }
    }

    public Person(IconCompat iconCompat, CharSequence charSequence, String str, String str2, boolean z, boolean z2) {
        this.mName = charSequence;
        this.mIcon = iconCompat;
        this.mUri = str2;
        this.mKey = str;
        this.mIsBot = z;
        this.mIsImportant = z2;
    }

    public static Person fromPersistableBundle(PersistableBundle persistableBundle) {
        return new Person(null, persistableBundle.getString("name"), persistableBundle.getString("key"), persistableBundle.getString("uri"), persistableBundle.getBoolean(IS_BOT_KEY), persistableBundle.getBoolean(IS_IMPORTANT_KEY));
    }

    public static Person fromBundle(Bundle bundle) {
        Bundle bundle2 = bundle.getBundle("icon");
        return new Person(bundle2 != null ? IconCompat.createFromBundle(bundle2) : null, bundle.getCharSequence("name"), bundle.getString("key"), bundle.getString("uri"), bundle.getBoolean(IS_BOT_KEY), bundle.getBoolean(IS_IMPORTANT_KEY));
    }

    public String resolveToLegacyUri() {
        String str = this.mUri;
        if (str != null) {
            return str;
        }
        CharSequence charSequence = this.mName;
        return charSequence != null ? AnonymousClass000.A0m(charSequence, "name:").toString() : "";
    }

    public android.app.Person toAndroidPerson() {
        Person.Builder name = new Person.Builder().setName(this.mName);
        IconCompat iconCompat = this.mIcon;
        return name.setIcon(iconCompat != null ? iconCompat.toIcon(null) : null).setUri(this.mUri).setKey(this.mKey).setBot(this.mIsBot).setImportant(this.mIsImportant).build();
    }

    public Builder toBuilder() {
        return new Builder(this);
    }

    public PersistableBundle toPersistableBundle() {
        PersistableBundle persistableBundle = new PersistableBundle();
        CharSequence charSequence = this.mName;
        persistableBundle.putString("name", charSequence != null ? charSequence.toString() : null);
        persistableBundle.putString("uri", this.mUri);
        persistableBundle.putString("key", this.mKey);
        persistableBundle.putBoolean(IS_BOT_KEY, this.mIsBot);
        persistableBundle.putBoolean(IS_IMPORTANT_KEY, this.mIsImportant);
        return persistableBundle;
    }

    public Person(Builder builder) {
        this.mName = builder.mName;
        this.mIcon = builder.mIcon;
        this.mUri = builder.mUri;
        this.mKey = builder.mKey;
        this.mIsBot = builder.mIsBot;
        this.mIsImportant = builder.mIsImportant;
    }

    public static Person fromAndroidPerson(android.app.Person person) {
        return new Person(person.getIcon() != null ? IconCompat.createFromIcon(person.getIcon()) : null, person.getName(), person.getKey(), person.getUri(), person.isBot(), person.isImportant());
    }

    public IconCompat getIcon() {
        return this.mIcon;
    }

    public String getKey() {
        return this.mKey;
    }

    public CharSequence getName() {
        return this.mName;
    }

    public String getUri() {
        return this.mUri;
    }

    public boolean isBot() {
        return this.mIsBot;
    }

    public boolean isImportant() {
        return this.mIsImportant;
    }

    public Bundle toBundle() {
        Bundle A0U = AnonymousClass002.A0U();
        A0U.putCharSequence("name", this.mName);
        IconCompat iconCompat = this.mIcon;
        A0U.putBundle("icon", iconCompat != null ? iconCompat.toBundle() : null);
        A0U.putString("uri", this.mUri);
        A0U.putString("key", this.mKey);
        A0U.putBoolean(IS_BOT_KEY, this.mIsBot);
        A0U.putBoolean(IS_IMPORTANT_KEY, this.mIsImportant);
        return A0U;
    }
}
