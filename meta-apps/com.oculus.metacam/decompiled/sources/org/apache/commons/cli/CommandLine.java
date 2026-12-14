package org.apache.commons.cli;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;

/* loaded from: classes.dex */
public class CommandLine implements Serializable {
    public final List<String> args = new LinkedList();
    public final List<Option> options = new ArrayList();

    public void addArg(String str) {
        this.args.add(str);
    }

    public void addOption(Option option) {
        this.options.add(option);
    }

    public boolean hasOption(String str) {
        Option option;
        List<Option> list = this.options;
        String stripLeadingHyphens = Util.stripLeadingHyphens(str);
        Iterator<Option> it = this.options.iterator();
        while (true) {
            if (it.hasNext()) {
                option = it.next();
                if (stripLeadingHyphens.equals(option.opt) || stripLeadingHyphens.equals(option.longOpt)) {
                    break;
                }
            } else {
                option = null;
                break;
            }
        }
        return list.contains(option);
    }
}
