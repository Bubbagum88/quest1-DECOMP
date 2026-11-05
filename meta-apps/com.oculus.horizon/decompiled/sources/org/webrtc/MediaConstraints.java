package org.webrtc;

import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class MediaConstraints {
    public final List<KeyValuePair> mandatory = C08540qd.A0s();
    public final List<KeyValuePair> optional = C08540qd.A0s();

    public static class KeyValuePair {
        public final String key;
        public final String value;

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj == null || getClass() != obj.getClass()) {
                    return false;
                }
                KeyValuePair keyValuePair = (KeyValuePair) obj;
                if (!this.key.equals(keyValuePair.key) || !this.value.equals(keyValuePair.value)) {
                    return false;
                }
            }
            return true;
        }

        public int hashCode() {
            return this.key.hashCode() + this.value.hashCode();
        }

        public String toString() {
            return C003303x.A09(this.key, ": ", this.value);
        }

        public KeyValuePair(String str, String str2) {
            this.key = str;
            this.value = str2;
        }

        public String getKey() {
            return this.key;
        }

        public String getValue() {
            return this.value;
        }
    }

    public static String stringifyKeyValuePairList(List<KeyValuePair> list) {
        StringBuilder sbA0f = AnonymousClass000.A0f("[");
        for (KeyValuePair keyValuePair : list) {
            if (sbA0f.length() > 1) {
                sbA0f.append(", ");
            }
            sbA0f.append(keyValuePair.toString());
        }
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public String toString() {
        return C003303x.A0B("mandatory: ", stringifyKeyValuePairList(this.mandatory), ", optional: ", stringifyKeyValuePairList(this.optional));
    }
}
