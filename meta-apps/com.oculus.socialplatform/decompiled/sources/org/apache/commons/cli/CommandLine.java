package org.apache.commons.cli;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Properties;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class CommandLine implements Serializable {
    public static final long serialVersionUID = 1;
    public final List<String> args = new LinkedList();
    public final List<Option> options = AnonymousClass001.A0m();

    public void addArg(String str) {
        this.args.add(str);
    }

    public void addOption(Option option) {
        this.options.add(option);
    }

    public List<String> getArgList() {
        return this.args;
    }

    public String[] getArgs() {
        String[] strArr = new String[this.args.size()];
        this.args.toArray(strArr);
        return strArr;
    }

    public Properties getOptionProperties(String str) {
        Properties properties = new Properties();
        for (Option option : this.options) {
            if (str.equals(option.opt) || str.equals(option.longOpt)) {
                List<String> list = option.values;
                if (list.size() >= 2) {
                    properties.put(list.get(0), list.get(1));
                } else if (list.size() == 1) {
                    properties.put(list.get(0), "true");
                }
            }
        }
        return properties;
    }

    public Option[] getOptions() {
        List<Option> list = this.options;
        return (Option[]) list.toArray(new Option[list.size()]);
    }

    public boolean hasOption(String str) {
        return this.options.contains(resolveOption(str));
    }

    public Iterator<Option> iterator() {
        return this.options.iterator();
    }

    private Option resolveOption(String str) {
        String stripLeadingHyphens = Util.stripLeadingHyphens(str);
        for (Option option : this.options) {
            if (stripLeadingHyphens.equals(option.opt) || stripLeadingHyphens.equals(option.longOpt)) {
                return option;
            }
        }
        return null;
    }

    @Deprecated
    public Object getOptionObject(String str) {
        try {
            return getParsedOptionValue(str);
        } catch (ParseException e) {
            System.err.println(C03K.A0E("Exception found converting ", str, " to desired type: ", e.getMessage()));
            return null;
        }
    }

    public String getOptionValue(char c, String str) {
        String optionValue = getOptionValue(String.valueOf(c));
        return optionValue != null ? optionValue : str;
    }

    public String[] getOptionValues(String str) {
        ArrayList A0m = AnonymousClass001.A0m();
        for (Option option : this.options) {
            if (str.equals(option.opt) || str.equals(option.longOpt)) {
                A0m.addAll(option.values);
            }
        }
        if (A0m.isEmpty()) {
            return null;
        }
        return C1Gd.A1b(A0m);
    }

    public Object getParsedOptionValue(String str) throws ParseException {
        String optionValue = getOptionValue(str);
        Option resolveOption = resolveOption(str);
        if (resolveOption == null || optionValue == null) {
            return null;
        }
        return TypeHandler.createValue(optionValue, resolveOption.type);
    }

    public Object getOptionObject(char c) {
        return getOptionObject(String.valueOf(c));
    }

    public String getOptionValue(String str) {
        String[] optionValues = getOptionValues(str);
        if (optionValues == null) {
            return null;
        }
        return optionValues[0];
    }

    public String[] getOptionValues(char c) {
        return getOptionValues(String.valueOf(c));
    }

    public boolean hasOption(char c) {
        return hasOption(String.valueOf(c));
    }

    public String getOptionValue(char c) {
        return getOptionValue(String.valueOf(c));
    }

    public String getOptionValue(String str, String str2) {
        String optionValue = getOptionValue(str);
        if (optionValue != null) {
            return optionValue;
        }
        return str2;
    }
}
