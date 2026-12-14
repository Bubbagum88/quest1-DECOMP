package org.apache.commons.cli;

import java.io.Serializable;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class OptionGroup implements Serializable {
    public final Map<String, Option> optionMap = new HashMap();
    public boolean required;
    public String selected;

    public String getSelected() {
        return this.selected;
    }

    public void setSelected(Option option) throws AlreadySelectedException {
        if (option == null) {
            this.selected = null;
            return;
        }
        String str = this.selected;
        if (str != null && !str.equals(option.getKey())) {
            throw new AlreadySelectedException(this, option);
        }
        this.selected = option.getKey();
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        Iterator<Option> it = this.optionMap.values().iterator();
        sb.append("[");
        while (it.hasNext()) {
            Option next = it.next();
            String str = next.opt;
            if (str != null) {
                sb.append("-");
                sb.append(str);
            } else {
                sb.append("--");
                sb.append(next.longOpt);
            }
            String str2 = next.description;
            if (str2 != null) {
                sb.append(" ");
                sb.append(str2);
            }
            if (it.hasNext()) {
                sb.append(", ");
            }
        }
        sb.append("]");
        return sb.toString();
    }
}
