package org.apache.commons.cli;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class Options implements Serializable {
    public static final long serialVersionUID = 1;
    public final Map<String, Option> shortOpts = C1Gf.A0S();
    public final Map<String, Option> longOpts = C1Gf.A0S();
    public final List<Object> requiredOpts = AnonymousClass001.A0m();
    public final Map<String, OptionGroup> optionGroups = AnonymousClass001.A0p();

    public Options addOption(String str, String str2, boolean z, String str3) {
        addOption(new Option(str, str2, z, str3));
        return this;
    }

    public Options addOptionGroup(OptionGroup optionGroup) {
        if (optionGroup.required) {
            this.requiredOpts.add(optionGroup);
        }
        Iterator A13 = C1Gc.A13(optionGroup.optionMap);
        while (A13.hasNext()) {
            Option option = (Option) A13.next();
            option.required = false;
            addOption(option);
            Map<String, OptionGroup> map = this.optionGroups;
            String str = option.opt;
            if (str == null) {
                str = option.longOpt;
            }
            map.put(str, optionGroup);
        }
        return this;
    }

    public OptionGroup getOptionGroup(Option option) {
        Map<String, OptionGroup> map = this.optionGroups;
        String str = option.opt;
        if (str == null) {
            str = option.longOpt;
        }
        return map.get(str);
    }

    public Collection<OptionGroup> getOptionGroups() {
        return new HashSet(this.optionGroups.values());
    }

    public List getRequiredOptions() {
        return Collections.unmodifiableList(this.requiredOpts);
    }

    public List<Option> helpOptions() {
        return AnonymousClass002.A07(this.shortOpts.values());
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[ Options: [ short ");
        A0j.append(this.shortOpts.toString());
        A0j.append(" ] [ long ");
        A0j.append(this.longOpts);
        return AnonymousClass001.A0Z(" ]", A0j);
    }

    public List<String> getMatchingOptions(String str) {
        String stripLeadingHyphens = Util.stripLeadingHyphens(str);
        ArrayList A0m = AnonymousClass001.A0m();
        if (this.longOpts.keySet().contains(stripLeadingHyphens)) {
            return Collections.singletonList(stripLeadingHyphens);
        }
        Iterator A0u = C1Gd.A0u(this.longOpts);
        while (A0u.hasNext()) {
            String A0d = AnonymousClass001.A0d(A0u);
            if (A0d.startsWith(stripLeadingHyphens)) {
                A0m.add(A0d);
            }
        }
        return A0m;
    }

    public Option getOption(String str) {
        String stripLeadingHyphens = Util.stripLeadingHyphens(str);
        return (this.shortOpts.containsKey(stripLeadingHyphens) ? this.shortOpts : this.longOpts).get(stripLeadingHyphens);
    }

    public Collection<Option> getOptions() {
        return Collections.unmodifiableCollection(helpOptions());
    }

    public boolean hasLongOption(String str) {
        return this.longOpts.containsKey(Util.stripLeadingHyphens(str));
    }

    public boolean hasOption(String str) {
        String stripLeadingHyphens = Util.stripLeadingHyphens(str);
        return this.shortOpts.containsKey(stripLeadingHyphens) || this.longOpts.containsKey(stripLeadingHyphens);
    }

    public boolean hasShortOption(String str) {
        return this.shortOpts.containsKey(Util.stripLeadingHyphens(str));
    }

    public Options addOption(Option option) {
        String str = option.opt;
        if (str == null) {
            str = option.longOpt;
        }
        if (AnonymousClass001.A1W(option.longOpt)) {
            this.longOpts.put(option.longOpt, option);
        }
        if (option.required) {
            if (this.requiredOpts.contains(str)) {
                List<Object> list = this.requiredOpts;
                list.remove(list.indexOf(str));
            }
            this.requiredOpts.add(str);
        }
        this.shortOpts.put(str, option);
        return this;
    }

    public Options addOption(String str, String str2) {
        addOption(str, null, false, str2);
        return this;
    }

    public Options addOption(String str, boolean z, String str2) {
        addOption(str, null, z, str2);
        return this;
    }
}
