package org.apache.commons.cli;

import java.io.Serializable;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class OptionGroup implements Serializable {
    public static final long serialVersionUID = 1;
    public final Map<String, Option> optionMap = AnonymousClass001.A0p();
    public boolean required;
    public String selected;

    public OptionGroup addOption(Option option) {
        Map<String, Option> map = this.optionMap;
        String str = option.opt;
        if (str == null) {
            str = option.longOpt;
        }
        map.put(str, option);
        return this;
    }

    public Collection<String> getNames() {
        return this.optionMap.keySet();
    }

    public Collection<Option> getOptions() {
        return this.optionMap.values();
    }

    public String getSelected() {
        return this.selected;
    }

    public boolean isRequired() {
        return this.required;
    }

    public void setRequired(boolean z) {
        this.required = z;
    }

    public void setSelected(Option option) throws AlreadySelectedException {
        String str;
        if (option == null) {
            str = null;
        } else {
            String str2 = this.selected;
            if (str2 != null) {
                String str3 = option.opt;
                if (str3 == null) {
                    str3 = option.longOpt;
                }
                if (!str2.equals(str3)) {
                    throw new AlreadySelectedException(this, option);
                }
            }
            str = option.opt;
            if (str == null) {
                str = option.longOpt;
            }
        }
        this.selected = str;
    }

    public String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        Iterator A13 = C1Gc.A13(this.optionMap);
        String str = "[";
        while (true) {
            A0g.append(str);
            while (A13.hasNext()) {
                Option option = (Option) A13.next();
                String str2 = option.opt;
                if (str2 != null) {
                    A0g.append(HelpFormatter.DEFAULT_OPT_PREFIX);
                } else {
                    A0g.append(HelpFormatter.DEFAULT_LONG_OPT_PREFIX);
                    str2 = option.longOpt;
                }
                A0g.append(str2);
                String str3 = option.description;
                if (str3 != null) {
                    A0g.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
                    A0g.append(str3);
                }
                if (A13.hasNext()) {
                    break;
                }
            }
            return AnonymousClass001.A0Z("]", A0g);
            str = ", ";
        }
    }
}
