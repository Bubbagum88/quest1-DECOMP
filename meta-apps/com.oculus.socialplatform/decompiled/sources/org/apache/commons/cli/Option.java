package org.apache.commons.cli;

import java.io.Serializable;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class Option implements Serializable, Cloneable {
    public static final int UNINITIALIZED = -1;
    public static final int UNLIMITED_VALUES = -2;
    public static final long serialVersionUID = 1;
    public String argName;
    public String description;
    public String longOpt;
    public int numberOfArgs;
    public final String opt;
    public boolean optionalArg;
    public boolean required;
    public Class<?> type;
    public List<String> values;
    public char valuesep;

    public static final class Builder {
        public String argName;
        public String description;
        public String longOpt;
        public int numberOfArgs;
        public final String opt;
        public boolean optionalArg;
        public boolean required;
        public Class<?> type;
        public char valuesep;

        public Builder hasArg(boolean z) {
            this.numberOfArgs = z ? 1 : -1;
            return this;
        }

        public Builder hasArgs() {
            this.numberOfArgs = -2;
            return this;
        }

        public Builder argName(String str) {
            this.argName = str;
            return this;
        }

        public Option build() {
            if (this.opt == null && this.longOpt == null) {
                throw AnonymousClass001.A0M("Either opt or longOpt must be specified");
            }
            return new Option(this);
        }

        public Builder desc(String str) {
            this.description = str;
            return this;
        }

        public Builder longOpt(String str) {
            this.longOpt = str;
            return this;
        }

        public Builder numberOfArgs(int i) {
            this.numberOfArgs = i;
            return this;
        }

        public Builder optionalArg(boolean z) {
            this.optionalArg = z;
            return this;
        }

        public Builder required(boolean z) {
            this.required = z;
            return this;
        }

        public Builder type(Class<?> cls) {
            this.type = cls;
            return this;
        }

        public Builder valueSeparator(char c) {
            this.valuesep = c;
            return this;
        }

        public Builder(String str) throws IllegalArgumentException {
            this.numberOfArgs = -1;
            this.type = String.class;
            OptionValidator.validateOption(str);
            this.opt = str;
        }

        public Builder hasArg() {
            this.numberOfArgs = 1;
            return this;
        }

        public Builder required() {
            this.required = true;
            return this;
        }

        public Builder valueSeparator() {
            this.valuesep = '=';
            return this;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001c, code lost:
    
        if (r1.equals(r0) == false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean equals(java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L32
            r2 = 0
            if (r5 == 0) goto L1e
            java.lang.Class r1 = r4.getClass()
            java.lang.Class r0 = r5.getClass()
            if (r1 != r0) goto L1e
            org.apache.commons.cli.Option r5 = (org.apache.commons.cli.Option) r5
            java.lang.String r1 = r4.opt
            java.lang.String r0 = r5.opt
            if (r1 == 0) goto L1f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L22
        L1e:
            return r2
        L1f:
            if (r0 == 0) goto L22
            return r2
        L22:
            java.lang.String r1 = r4.longOpt
            java.lang.String r0 = r5.longOpt
            if (r1 == 0) goto L2f
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L32
            return r2
        L2f:
            if (r0 == 0) goto L32
            return r2
        L32:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.Option.equals(java.lang.Object):boolean");
    }

    public static Builder builder(String str) {
        return new Builder(str);
    }

    private boolean hasNoValues() {
        return this.values.isEmpty();
    }

    private void processValue(String str) {
        if (AnonymousClass001.A1R(this.valuesep)) {
            char c = this.valuesep;
            while (true) {
                int indexOf = str.indexOf(c);
                if (indexOf == -1 || this.values.size() == this.numberOfArgs - 1) {
                    break;
                }
                add(C1Gf.A0P(str, indexOf));
                str = C1Gf.A0I(indexOf, str);
            }
        }
        add(str);
    }

    @Deprecated
    public boolean addValue(String str) {
        throw C1Gd.A0t("The addValue method is not intended for client use. Subclasses should use the addValueForProcessing method instead. ");
    }

    public void addValueForProcessing(String str) {
        if (this.numberOfArgs == -1) {
            throw AnonymousClass002.A05("NO_ARGS_ALLOWED");
        }
        processValue(str);
    }

    public void clearValues() {
        this.values.clear();
    }

    public String getArgName() {
        return this.argName;
    }

    public int getArgs() {
        return this.numberOfArgs;
    }

    public String getDescription() {
        return this.description;
    }

    public int getId() {
        String str = this.opt;
        if (str == null) {
            str = this.longOpt;
        }
        return str.charAt(0);
    }

    public String getKey() {
        String str = this.opt;
        return str == null ? this.longOpt : str;
    }

    public String getLongOpt() {
        return this.longOpt;
    }

    public String getOpt() {
        return this.opt;
    }

    public Object getType() {
        return this.type;
    }

    public String getValue(int i) throws IndexOutOfBoundsException {
        if (this.values.isEmpty()) {
            return null;
        }
        return AnonymousClass001.A0e(this.values, i);
    }

    public char getValueSeparator() {
        return this.valuesep;
    }

    public String[] getValues() {
        if (this.values.isEmpty()) {
            return null;
        }
        return C1Gd.A1b(this.values);
    }

    public List<String> getValuesList() {
        return this.values;
    }

    public boolean hasArg() {
        int i = this.numberOfArgs;
        return i > 0 || i == -2;
    }

    public boolean hasArgName() {
        String str = this.argName;
        return str != null && str.length() > 0;
    }

    public boolean hasArgs() {
        int i = this.numberOfArgs;
        return i > 1 || i == -2;
    }

    public boolean hasLongOpt() {
        return AnonymousClass001.A1W(this.longOpt);
    }

    public boolean hasOptionalArg() {
        return this.optionalArg;
    }

    public boolean hasValueSeparator() {
        return AnonymousClass001.A1R(this.valuesep);
    }

    public int hashCode() {
        int A09 = C1Gc.A09(this.opt) * 31;
        String str = this.longOpt;
        return A09 + (str != null ? str.hashCode() : 0);
    }

    public boolean isRequired() {
        return this.required;
    }

    public boolean requiresArg() {
        if (this.optionalArg) {
            return false;
        }
        return this.numberOfArgs == -2 ? this.values.isEmpty() : acceptsArg();
    }

    public void setArgName(String str) {
        this.argName = str;
    }

    public void setArgs(int i) {
        this.numberOfArgs = i;
    }

    public void setDescription(String str) {
        this.description = str;
    }

    public void setLongOpt(String str) {
        this.longOpt = str;
    }

    public void setOptionalArg(boolean z) {
        this.optionalArg = z;
    }

    public void setRequired(boolean z) {
        this.required = z;
    }

    @Deprecated
    public void setType(Object obj) {
        this.type = (Class) obj;
    }

    public void setValueSeparator(char c) {
        this.valuesep = c;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0033  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public java.lang.String toString() {
        /*
            r3 = this;
            java.lang.String r0 = "[ option: "
            java.lang.StringBuilder r2 = kotlin.AnonymousClass001.A0j(r0)
            java.lang.String r0 = r3.opt
            r2.append(r0)
            java.lang.String r1 = r3.longOpt
            java.lang.String r0 = " "
            if (r1 == 0) goto L17
            r2.append(r0)
            r2.append(r1)
        L17:
            r2.append(r0)
            boolean r0 = r3.hasArgs()
            if (r0 == 0) goto L40
            java.lang.String r0 = "[ARG...]"
        L22:
            r2.append(r0)
        L25:
            java.lang.String r1 = " :: "
            r2.append(r1)
            java.lang.String r0 = r3.description
            r2.append(r0)
            java.lang.Class<?> r0 = r3.type
            if (r0 == 0) goto L39
            r2.append(r1)
            r2.append(r0)
        L39:
            java.lang.String r0 = " ]"
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r0, r2)
            return r0
        L40:
            boolean r0 = r3.hasArg()
            if (r0 == 0) goto L25
            java.lang.String r0 = " [ARG]"
            goto L22
        */
        throw new UnsupportedOperationException("Method not decompiled: org.apache.commons.cli.Option.toString():java.lang.String");
    }

    public Option(String str, String str2, boolean z, String str3) throws IllegalArgumentException {
        this.numberOfArgs = -1;
        this.type = String.class;
        this.values = AnonymousClass001.A0m();
        OptionValidator.validateOption(str);
        this.opt = str;
        this.longOpt = str2;
        if (z) {
            this.numberOfArgs = 1;
        }
        this.description = str3;
    }

    private void add(String str) {
        if (!acceptsArg()) {
            throw AnonymousClass002.A05("Cannot add value, list full.");
        }
        this.values.add(str);
    }

    public boolean acceptsArg() {
        if (hasArg() || hasArgs() || this.optionalArg) {
            return this.numberOfArgs <= 0 || this.values.size() < this.numberOfArgs;
        }
        return false;
    }

    public Object clone() {
        try {
            Option option = (Option) super.clone();
            option.values = AnonymousClass002.A07(this.values);
            return option;
        } catch (CloneNotSupportedException e) {
            throw AnonymousClass002.A05(C03K.A05("A CloneNotSupportedException was thrown: ", e.getMessage()));
        }
    }

    public Option(Builder builder) {
        this.numberOfArgs = -1;
        this.type = String.class;
        this.values = AnonymousClass001.A0m();
        this.argName = builder.argName;
        this.description = builder.description;
        this.longOpt = builder.longOpt;
        this.numberOfArgs = builder.numberOfArgs;
        this.opt = builder.opt;
        this.optionalArg = builder.optionalArg;
        this.required = builder.required;
        this.type = builder.type;
        this.valuesep = builder.valuesep;
    }

    public static Builder builder() {
        return new Builder(null);
    }

    public String getValue(String str) {
        String value = getValue();
        if (value != null) {
            return value;
        }
        return str;
    }

    public void setType(Class<?> cls) {
        this.type = cls;
    }

    public Option(String str, String str2) throws IllegalArgumentException {
        this(str, null, false, str2);
    }

    public String getValue() {
        if (this.values.isEmpty()) {
            return null;
        }
        return AnonymousClass001.A0e(this.values, 0);
    }

    public Option(String str, boolean z, String str2) throws IllegalArgumentException {
        this(str, null, z, str2);
    }
}
