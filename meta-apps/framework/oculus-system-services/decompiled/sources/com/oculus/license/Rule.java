package com.oculus.license;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collections;
import java.util.List;
import java.util.Objects;
import java.util.function.ToIntFunction;

/* loaded from: classes.dex */
public final class Rule implements Parcelable {
    public static final Parcelable.Creator<Rule> CREATOR = new Parcelable.Creator<Rule>() { // from class: com.oculus.license.Rule.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public Rule createFromParcel(Parcel parcel) {
            return new Rule(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public Rule[] newArray(int i) {
            return new Rule[i];
        }
    };
    public final List<String> capabilities;
    public final List<FilterConfig> conditions;
    public final Disposition disposition;

    public enum Disposition {
        grant_or_skip,
        deny_or_skip,
        grant_or_deny
    }

    public Rule(Disposition disposition, List<String> list, List<FilterConfig> list2) {
        this.disposition = disposition;
        this.capabilities = Collections.unmodifiableList(list);
        this.conditions = Collections.unmodifiableList(list2);
    }

    public Rule(Parcel parcel) {
        this((Disposition) parcel.readSerializable(), parcel.createStringArrayList(), parcel.createTypedArrayList(FilterConfig.CREATOR));
    }

    public int size() {
        List<String> list = this.capabilities;
        int sum = (list != null ? list.stream().mapToInt(new ToIntFunction() { // from class: com.oculus.license.-$$Lambda$iJJA9esWtry25yiadirK2_w1ZNg
            @Override // java.util.function.ToIntFunction
            public final int applyAsInt(Object obj) {
                return ((String) obj).length();
            }
        }).sum() : 0) + 1;
        List<FilterConfig> list2 = this.conditions;
        return sum + (list2 != null ? list2.stream().mapToInt(new ToIntFunction() { // from class: com.oculus.license.-$$Lambda$8mOKOqXzzDAx6qzRBsxkofEK82A
            @Override // java.util.function.ToIntFunction
            public final int applyAsInt(Object obj) {
                return ((FilterConfig) obj).size();
            }
        }).sum() : 0);
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof Rule)) {
            return false;
        }
        Rule rule = (Rule) obj;
        return this.disposition == rule.disposition && Objects.equals(this.capabilities, rule.capabilities) && Objects.equals(this.conditions, rule.conditions);
    }

    public int hashCode() {
        return Objects.hash(this.disposition, this.capabilities, this.conditions);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeSerializable(this.disposition);
        parcel.writeStringList(this.capabilities);
        parcel.writeTypedList(this.conditions);
    }
}
