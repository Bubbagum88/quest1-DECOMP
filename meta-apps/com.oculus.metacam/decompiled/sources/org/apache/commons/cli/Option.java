package org.apache.commons.cli;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class Option implements Serializable, Cloneable {
    public String argName;
    public String description;
    public String longOpt;
    public int numberOfArgs;
    public final String opt;
    public boolean optionalArg;
    public boolean required;
    public Class<?> type = String.class;
    public List<String> values = new ArrayList();
    public char valuesep;

    public Option(String str, String str2, boolean z, String str3) throws IllegalArgumentException {
        this.numberOfArgs = -1;
        OptionValidator.validateOption(str);
        this.opt = str;
        this.longOpt = str2;
        if (z) {
            this.numberOfArgs = 1;
        }
        this.description = str3;
    }

    private void add(String str) {
        if ((hasArg() || hasArgs() || this.optionalArg) && (this.numberOfArgs <= 0 || this.values.size() < this.numberOfArgs)) {
            this.values.add(str);
            return;
        }
        throw new RuntimeException("Cannot add value, list full.");
    }

    public void addValueForProcessing(String str) {
        if (this.numberOfArgs != -1) {
            char c = this.valuesep;
            if (c > 0) {
                int indexOf = str.indexOf(c);
                while (indexOf != -1 && this.values.size() != this.numberOfArgs - 1) {
                    add(str.substring(0, indexOf));
                    str = str.substring(indexOf + 1);
                    indexOf = str.indexOf(c);
                }
            }
            add(str);
            return;
        }
        throw new RuntimeException("NO_ARGS_ALLOWED");
    }

    public Object clone() {
        try {
            Option option = (Option) super.clone();
            option.values = new ArrayList(this.values);
            return option;
        } catch (CloneNotSupportedException e) {
            throw new RuntimeException("A CloneNotSupportedException was thrown: " + e.getMessage());
        }
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        Option option = (Option) obj;
        String str = this.opt;
        if (str != null) {
            if (!str.equals(option.opt)) {
                return false;
            }
        } else if (option.opt != null) {
            return false;
        }
        String str2 = this.longOpt;
        String str3 = option.longOpt;
        if (str2 != null) {
            if (!str2.equals(str3)) {
                return false;
            }
        } else if (str3 != null) {
            return false;
        }
        return true;
    }

    public String getKey() {
        String str = this.opt;
        return str == null ? this.longOpt : str;
    }

    public String[] getValues() {
        if (this.values.isEmpty()) {
            return null;
        }
        List<String> list = this.values;
        return (String[]) list.toArray(new String[list.size()]);
    }

    public boolean hasArg() {
        int i = this.numberOfArgs;
        return i > 0 || i == -2;
    }

    public boolean hasArgs() {
        int i = this.numberOfArgs;
        return i > 1 || i == -2;
    }

    public boolean hasLongOpt() {
        return this.longOpt != null;
    }

    public int hashCode() {
        String str = this.opt;
        int hashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.longOpt;
        return hashCode + (str2 != null ? str2.hashCode() : 0);
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("[ option: ");
        sb.append(this.opt);
        String str = this.longOpt;
        if (str != null) {
            sb.append(" ");
            sb.append(str);
        }
        sb.append(" ");
        if (hasArgs()) {
            sb.append("[ARG...]");
        } else if (hasArg()) {
            sb.append(" [ARG]");
        }
        sb.append(" :: ");
        sb.append(this.description);
        Class<?> cls = this.type;
        if (cls != null) {
            sb.append(" :: ");
            sb.append(cls);
        }
        sb.append(" ]");
        return sb.toString();
    }
}
